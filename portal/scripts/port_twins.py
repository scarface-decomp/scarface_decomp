#!/usr/bin/env python3
"""Carry verified matches over to their byte twins in another build of the game.

Two functions are byte twins when their machine code is the same apart from the addresses in it (the
targets of calls and jumps, the addresses of globals). The C++ that matches one then matches the other
once every address-named symbol in it (`sub_000ECB70`, `DAT_00439DA4`) carries the other build's address.
This does that by machine, with no new C++ and nothing guessed:

  1. compile the verified source with its own flags, and read from the object file which symbol each
     relocated operand names;
  2. read the address at the same place in the twin's bytes: that is the same symbol's address there;
  3. rewrite those names in the source (and the function's own name), then check the result against the
     twin with the real compiler, exactly as portal/verify.py does. Only a VERIFIED file is written.

    python portal/scripts/port_twins.py TABLE.json [--from xb] [--to pc] [--out reports/to_submit] [--dry-run]
                                                   [--pending]   (also from files waiting in reports/to_submit/)

    python portal/scripts/port_twins.py --locate [--pending]      no table: see below

TABLE.json: {"0x<from address>": ["0x<to address>", size, ...], ...} (the layout of the twin studies), or a
reports/pairing_<from>_<to>.json. A pair whose two functions are not byte twins is reported and skipped.
A symbol named for two different addresses, or a name that is not address-named and is not in
reports/names.json for the target build, is left as it is: the check then decides.

With a table, a pair that is not a byte twin is tried once more as "the same source at the paired address":
the source is compiled with the other build's flag rows (as it is, then with every `extern "C"` taken off:
see without_extern_c) and that object is compared with the bytes there.

--locate needs no table and finds twins the tables miss, because the two builds were compiled with
different options (the PC game has C++ exception frames, the Xbox game does not), so the same source gives
different bytes in each. Each verified source of the first build is compiled with the second build's flags;
the bytes that come out, with the relocated operands set aside, are searched for in the second build's
code. Found exactly once, at a place that is the start of a function, that is where the same source lives
there: the names are rewritten from the addresses at that place and the result is checked like any other.
Found more than once (small functions the game has many copies of), the copy is taken that calls the twins
of the functions this one calls, where those are known from matches carried over before, and only when
exactly one copy does; otherwise nothing is written.

The files are proposals like any other in reports/to_submit/ (portal/scripts/submit_matches.py records
them). Nothing here reads a game file other than the accepted ones in binaries/.
"""

from __future__ import annotations

import argparse
import json
import re
import struct
import sys
from collections import Counter
from pathlib import Path
from typing import Dict, Optional, Tuple

PORTAL = Path(__file__).resolve().parents[1]
ROOT = PORTAL.parent
sys.path.insert(0, str(PORTAL / "tools"))
import registry_store as RS  # noqa: E402  (the live registry plus the archive)

FILES = {"xb": "default.xbe", "pc": "Scarface.exe", "proto": "game.xbe"}
ADDRESS_NAME = re.compile(r"\b([A-Za-z][A-Za-z0-9]*_)([0-9A-F]{8})\b")
NOT_TWINS = "not byte twins"
CAME_FROM = re.compile(r"^// unit: (?:byte twin of|same source as) (\w+) 0x([0-9A-F]{8})", re.M)
OWN_HEADER = re.compile(r"^//\s*(verify|bin|va|what|how|spec|tool|unit)\s*:", re.I)


def load_table(path: Path) -> Dict[int, Tuple[int, int]]:
    """{from address: (to address, size)} from a twin study or a pairing report."""
    data = json.loads(path.read_text(encoding="utf-8"))
    out: Dict[int, Tuple[int, int]] = {}
    if isinstance(data, dict) and isinstance(data.get("pairs"), list):
        for row in data["pairs"]:
            out[int(row[0], 16)] = (int(row[1], 16), int(row[2]))
    else:
        for k, v in data.items():
            out[int(k, 16)] = (int(v[0], 16), int(v[1]))
    return out


EXTERN_C_BLOCK = re.compile(r'extern\s+"C"\s*\{')
EXTERN_C = re.compile(r'extern\s+"C"(?!\s*\{)')


def without_extern_c(code: str) -> str:
    """The source with every `extern "C"` taken off (a block's braces too). The compiler takes an
    extern "C" function not to throw, so a caller whose callees are all extern "C" gets no exception frame;
    the PC game was built with C++ exceptions on and has the frame wherever a callee could throw. The Xbox
    game was built without them, so there both spellings give the same bytes."""
    out, i = [], 0
    while True:
        m = EXTERN_C_BLOCK.search(code, i)
        if m is None:
            out.append(code[i:])
            break
        depth, j = 1, m.end()
        while j < len(code) and depth:
            depth += {"{": 1, "}": -1}.get(code[j], 0)
            j += 1
        if depth:
            out.append(code[i:])                         # unbalanced: leave the rest alone
            break
        out += [code[i:m.start()], code[m.end():j - 1]]
        i = j
    return EXTERN_C.sub("extern", "".join(out))


def variants(code: str):
    """The spellings of one verified source that are tried in another build: as it is, then without extern "C"."""
    other = without_extern_c(code)
    return [code] if other == code else [code, other]


def carry_at(entry: dict, b_img, a_va: int, b_va: int, known_a: dict, known_b: dict, to_bin: str,
             flags_for) -> Tuple[str, Optional[dict]]:
    """Carry a verified source to a known address in the other build when the two are not byte twins:
    compile it with each of the other build's flag rows (each spelling of variants()), compare that object's
    bytes with the image there, the relocated operands set aside, and read the names' addresses from it."""
    import msvc_verify as MV
    inc = [ROOT / "reconstructed_src" / "include", ROOT / "reconstructed_src"]
    own = next((n for n, a in known_a.items() if a == a_va), "")
    why = "does not compile with the other build's flags"
    for code in variants(entry.get("code") or ""):
        for flags in flags_for(to_bin, b_img.read(b_va, 16)):
            cr = MV.compile_cpp(code, flags, include_dirs=inc)
            if not cr.ok:
                continue
            coff = MV.CoffObject(cr.obj)
            fn, _why = MV.select_function(coff.functions(), entry.get("match") or "", own)
            if fn is None:
                why = "the verified source's function could not be picked out"
                continue
            size = len(fn.code)
            b_bytes = b_img.read(b_va, size)
            if b_bytes is None or b_img.unrestored_in(b_va, size):
                why = "no usable bytes at the paired address"
                continue
            free = bytearray(size)
            rename: Dict[int, int] = {a_va: b_va}
            clash = False
            for off, si, typ in fn.relocs:
                if off + 4 > size:
                    continue
                free[off:off + 4] = b"\1\1\1\1"
                sym = coff.symbols.get(si)
                named = MV.address_named(sym.name) if sym is not None else None
                if named is None or typ not in (MV.REL_DIR32, MV.REL_REL32):
                    continue
                addend = struct.unpack_from("<i", fn.code, off)[0]
                there = struct.unpack_from("<I", b_bytes, off)[0] if typ == MV.REL_DIR32 else \
                    b_va + off + 4 + struct.unpack_from("<i", b_bytes, off)[0]
                clash |= rename.setdefault(named, (there - addend) & 0xFFFFFFFF) != (there - addend) & 0xFFFFFFFF
            if any(not free[k] and fn.code[k] != b_bytes[k] for k in range(size)):
                why = "other bytes with the other build's flags"
                continue
            if clash:
                why = "one symbol would need two addresses in the twin"
                continue

            def swap(m):
                a = int(m.group(2), 16)
                return f"{m.group(1)}{rename[a]:08X}" if a in rename else m.group(0)

            new_code = ADDRESS_NAME.sub(swap, code)
            match = ADDRESS_NAME.sub(swap, entry.get("match") or "")
            res = MV.verify_submission(new_code, b_bytes, flags, match, fn_va=b_va, image=b_img, known_names=known_b,
                                       include_dirs=inc)
            if res.get("ok") and res.get("is_exact") and not res.get("hardcoded_addresses"):
                return "VERIFIED", {"code": new_code, "flags": flags, "match": match, "ref": res.get("ref", ""),
                                    "size": size, "same_source": True}
            why = "the renamed source does not pass the check"
    return why, None


def pending(folder: Path, which: str) -> Dict[int, dict]:
    """{address: entry-like dict} for the proposals of one build waiting in reports/to_submit/."""
    sys.path.insert(0, str(PORTAL / "scripts"))
    import submit_matches as SM
    out: Dict[int, dict] = {}
    for p in sorted(folder.glob(f"{which}_*.cpp")):
        text = p.read_text(encoding="utf-8")
        fields, _code = SM.read_proposal(text)
        try:
            va = int(fields.get("va", ""), 16)
        except ValueError:
            continue
        opts = SM.verify_options(text)
        out[va] = {"bin": which, "code": text, "flags": opts.get("flags", ""), "match": opts.get("match", ""),
                   "symbol": p.stem, "what": fields.get("what", ""), "tool_used": fields.get("tool", "")}
    return out


def port(entry: dict, a_img, b_img, a_va: int, b_va: int, size: int, known_a: dict, known_b: dict,
         to_bin: str, flags_for) -> Tuple[str, Optional[dict]]:
    """('VERIFIED', {code, flags, match, ref}) or (why not, None)."""
    import msvc_verify as MV
    inc = [ROOT / "reconstructed_src" / "include", ROOT / "reconstructed_src"]
    a_bytes, b_bytes = a_img.read(a_va, size), b_img.read(b_va, size)
    if a_bytes is None or b_bytes is None:
        return "no bytes at one of the two addresses", None
    code = entry.get("code") or ""
    own = next((n for n, a in known_a.items() if a == a_va), "")
    fn = coff = None
    # a recorded match names its flags; a file still waiting in reports/to_submit/ is tried with the usual sets
    for flags in ([entry["flags"]] if entry.get("flags") else flags_for(entry.get("bin", ""), a_bytes)):
        cr = MV.compile_cpp(code, flags, include_dirs=inc)
        if not cr.ok:
            return "the verified source does not compile here", None
        coff = MV.CoffObject(cr.obj)
        fn, _why = MV.select_function(coff.functions(), entry.get("match") or "", own)
        if fn is not None and len(fn.code) == size:
            break
    if fn is None or len(fn.code) != size:
        return "the verified source's function could not be picked out", None
    free = bytearray(size)
    for off, _si, _typ in fn.relocs:
        free[off:min(off + 4, size)] = b"\1" * (min(off + 4, size) - off)
    if any(not free[k] and a_bytes[k] != b_bytes[k] for k in range(size)):
        return NOT_TWINS, None                           # other code there: the offsets below would mean nothing
    rename: Dict[int, int] = {a_va: b_va}
    for off, si, typ in fn.relocs:
        sym = coff.symbols.get(si)
        named = MV.address_named(sym.name) if sym is not None else None
        if named is None or typ not in (MV.REL_DIR32, MV.REL_REL32) or off + 4 > size:
            continue
        addend = struct.unpack_from("<i", fn.code, off)[0]
        there = struct.unpack_from("<I", b_bytes, off)[0] if typ == MV.REL_DIR32 else \
            b_va + off + 4 + struct.unpack_from("<i", b_bytes, off)[0]
        there = (there - addend) & 0xFFFFFFFF
        if rename.setdefault(named, there) != there:
            return "byte twins, but one symbol would need two addresses in the twin", None

    def swap(m):
        a = int(m.group(2), 16)
        return f"{m.group(1)}{rename[a]:08X}" if a in rename else m.group(0)

    new_code = ADDRESS_NAME.sub(swap, code)
    match = ADDRESS_NAME.sub(swap, entry.get("match") or "")
    tried = []
    for flags in list(flags_for(to_bin, b_bytes)) + [entry.get("flags") or ""]:
        if not flags or flags in tried:
            continue
        tried.append(flags)
        res = MV.verify_submission(new_code, b_bytes, flags, match, fn_va=b_va, image=b_img, known_names=known_b,
                                   include_dirs=inc)
        if res.get("ok") and res.get("is_exact") and not res.get("hardcoded_addresses"):
            return "VERIFIED", {"code": new_code, "flags": flags, "match": match, "ref": res.get("ref", "")}
    return "the renamed source does not match the twin", None


def locate(entry: dict, a_va: int, b_img, lo: int, blob: bytes, known_a: dict, known_b: dict, to_bin: str,
           flags_for, starts: Dict[int, int], spelling: int = 0,
           twins: Optional[Dict[int, int]] = None, row: int = 0, pick: Optional[int] = None,
           copies: Optional[list] = None) -> Tuple[str, Optional[dict]]:
    """Find where this verified source compiles to in the other build's code (blob, starting at address lo).
    ('VERIFIED', {code, flags, match, ref, va, size}) or (why not, None). starts: {address: size} of the
    functions known there; a place that is not one of them must look like a start (after padding, on a
    16-byte line). pick: check the copy at that address, when the code is found there (see --copies); copies:
    a list that gets the addresses of every copy when the code is found more than once."""
    import msvc_verify as MV
    inc = [ROOT / "reconstructed_src" / "include", ROOT / "reconstructed_src"]
    code = entry.get("code") or ""
    if spelling:
        code = without_extern_c(code)
    own = next((n for n, a in known_a.items() if a == a_va), "")
    rows = flags_for(to_bin, None)
    flags = rows[min(row, len(rows) - 1)]            # the other build's units are not all built with one row
    cr = MV.compile_cpp(code, flags, include_dirs=inc)
    if not cr.ok:
        return "does not compile with the other build's flags", None
    coff = MV.CoffObject(cr.obj)
    fn, _why = MV.select_function(coff.functions(), entry.get("match") or "", own)
    if fn is None or len(fn.code) < 8:
        return "no function to look for (or under 8 bytes)", None
    body, size = fn.code, len(fn.code)
    free = bytearray(size)                               # 1 where a relocated operand is
    for off, _si, _typ in fn.relocs:
        for k in range(off, min(off + 4, size)):
            free[k] = 1
    best, at, run = 0, 0, 0                              # the longest stretch without a relocated operand
    for i in range(size + 1):
        if i < size and not free[i]:
            run += 1
            continue
        if run > best:
            best, at = run, i - run
        run = 0
    if best < 6:
        return "too little code between its addresses to look for", None
    needle = bytes(body[at:at + best])
    found = []
    i = blob.find(needle)
    while i != -1 and len(found) < 200:
        s0 = i - at
        if s0 >= 0 and s0 + size <= len(blob) and all(free[k] or blob[s0 + k] == body[k] for k in range(size)):
            found.append(lo + s0)
        i = blob.find(needle, i + 1)
    if not found:
        return "not found in the other build", None
    if pick is not None:
        if pick not in found:
            return "not found at that address", None
        found = [pick]
    if len(found) > 1:
        if copies is not None:
            copies.extend(found)
        # Several identical copies there. The functions this one calls say which copy is its twin: where a
        # callee's own twin is already known (carried over before), the copy must call exactly that one.
        def agrees(va: int) -> int:
            """How many known callees this copy calls at the right address; -1 when one is another function."""
            n = 0
            for off, si, typ in fn.relocs:
                sym = coff.symbols.get(si)
                named = MV.address_named(sym.name) if sym is not None else None
                if named is None or named not in (twins or {}) or typ not in (MV.REL_DIR32, MV.REL_REL32) or off + 4 > size:
                    continue
                o = va - lo + off
                addend = struct.unpack_from("<i", body, off)[0]
                there = struct.unpack_from("<I", blob, o)[0] if typ == MV.REL_DIR32 else \
                    va + off + 4 + struct.unpack_from("<i", blob, o)[0]
                if (there - addend) & 0xFFFFFFFF != twins[named]:
                    return -1
                n += 1
            return n
        scores = {va: agrees(va) for va in found}
        good = [va for va, n in scores.items() if n > 0]
        if len(found) >= 200 or len(good) != 1:
            return "found more than once in the other build", None
        found = good
    b_va = found[0]
    if b_va in starts:
        if starts[b_va] != size:
            return "found, but the function there is listed with another size", None
    elif b_va % 16 or blob[b_va - lo - 1] not in (0xCC, 0xC3, 0x90):
        return "found, but not at the start of a function", None
    b_bytes = b_img.read(b_va, size)
    rename: Dict[int, int] = {a_va: b_va}
    for off, si, typ in fn.relocs:
        sym = coff.symbols.get(si)
        named = MV.address_named(sym.name) if sym is not None else None
        if named is None or typ not in (MV.REL_DIR32, MV.REL_REL32) or off + 4 > size:
            continue
        addend = struct.unpack_from("<i", body, off)[0]
        there = struct.unpack_from("<I", b_bytes, off)[0] if typ == MV.REL_DIR32 else \
            b_va + off + 4 + struct.unpack_from("<i", b_bytes, off)[0]
        there = (there - addend) & 0xFFFFFFFF
        if rename.setdefault(named, there) != there:
            return "one symbol would need two addresses there", None

    def swap(m):
        a = int(m.group(2), 16)
        return f"{m.group(1)}{rename[a]:08X}" if a in rename else m.group(0)

    new_code = ADDRESS_NAME.sub(swap, code)
    match = ADDRESS_NAME.sub(swap, entry.get("match") or "")
    res = MV.verify_submission(new_code, b_bytes, flags, match, fn_va=b_va, image=b_img, known_names=known_b,
                               include_dirs=inc)
    if res.get("ok") and res.get("is_exact") and not res.get("hardcoded_addresses"):
        return "VERIFIED", {"code": new_code, "flags": flags, "match": match, "ref": res.get("ref", ""),
                            "va": b_va, "size": size}
    return "found, but the renamed source does not pass the check there", None


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("table", type=Path, nargs="?")
    ap.add_argument("--locate", action="store_true",
                    help="no table: compile each verified source with the other build's flags and find it there")
    ap.add_argument("--from", dest="a", default="xb", choices=sorted(FILES))
    ap.add_argument("--to", dest="b", default="pc", choices=sorted(FILES))
    ap.add_argument("--out", type=Path, default=ROOT / "reports" / "to_submit")
    ap.add_argument("--dry-run", action="store_true", help="count, write nothing")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--copies", action="store_true",
                    help="with --locate: where the code is found more than once in the other build (identical copies, "
                         "look-alikes of each other), check every copy that is a listed function on its own and keep each "
                         "that matches. The source then matches each copy byte for byte; its class names come from the "
                         "first build's function, so read them as stand-ins")
    ap.add_argument("--pending", action="store_true",
                    help="also carry over matches still waiting in reports/to_submit/ (verified, not recorded yet)")
    args = ap.parse_args(argv)
    import msvc_verify as MV
    import names as NAMES
    from game_files import refusal
    from queue_builder import PC_FLAGS, XB_FLAGS
    from sf_binaries import BinaryImage
    images = {}
    for b in (args.a, args.b):
        p = ROOT / "binaries" / FILES[b]
        if not p.exists() or refusal(p):
            print(refusal(p) if p.exists() else f"binaries/{FILES[b]} is missing; see binaries/README.md.")
            return 2
        images[b] = BinaryImage(p)
    reg = RS.entries()
    names = NAMES.load(ROOT / "reports" / "names.json")
    known = {b: NAMES.addresses(names, b) for b in (args.a, args.b)}
    default = PC_FLAGS if args.b == "pc" else XB_FLAGS
    flags_for = lambda b, target: MV.flag_options(b, default if b == args.b else XB_FLAGS, target)  # noqa: E731
    waiting = pending(ROOT / "reports" / "to_submit", args.a) if args.pending else {}
    done = Counter()

    def write(entry: dict, a_va: int, b_va: int, got: dict, how: str) -> None:
        out = args.out / f"{args.b}_{b_va:08X}.cpp"
        verify = f"python portal/verify.py reports/to_submit/{out.name} --va 0x{b_va:08X} --bin {args.b}"
        if got.get("size") and b_va not in listed_sizes:
            verify += f" --size {got['size']}"
        if got["match"]:
            verify += f" --match '{got['match']}'"
        if got["flags"] != default:
            verify += f" --flags '{got['flags']}'"
        head = [f"// verify: {verify}", f"// bin: {args.b}", f"// va: 0x{b_va:08X}"]
        if entry.get("what"):
            head.append(f"// what: {entry['what']}")       # its twin's description: the same code does the same
            head.append("// how: twin")
        head.append(f"// unit: {how} {args.a} 0x{a_va:08X} ({entry.get('symbol', '')}): its verified C++ with the "
                    "addresses renamed (portal/scripts/port_twins.py)")
        head.append(f"// tool: {entry.get('tool_used') or 'unknown'} (the {args.a} match), carried over by port_twins.py")
        body, lead = [], True
        for line in got["code"].strip().splitlines():
            if lead and line.strip() and not line.lstrip().startswith("//"):
                lead = False
            if lead and OWN_HEADER.match(line):
                continue                                 # the first build's own header lines
            body.append(line)
        while body and not body[0].strip():
            body.pop(0)
        out.write_text("\n".join(head) + "\n\n" + "\n".join(body) + "\n", encoding="utf-8")

    import pairing
    listed_sizes: Dict[int, int] = {va: n for va, (n, _done) in
                                    pairing.listed(ROOT / "reconstructed_src" / pairing.LISTS[args.b]).items()}
    if args.locate:
        from queue_builder import pc_range
        b_img = images[args.b]
        if args.b == "pc":
            lo, hi = pc_range(b_img)
        else:
            sec = next(x for x in b_img.sections if x.name == ".text")
            lo, hi = sec.va, sec.va + sec.raw_size
        blob = b_img.read(lo, hi - lo)
        taken = {int(k.split(":")[1], 16) for k in reg if k.startswith(args.b + ":")}
        taken |= {int(p.stem.split("_")[1], 16) for p in args.out.glob(f"{args.b}_*.cpp")}
        sources = {int(k.split(":")[1], 16): e for k, e in reg.items() if k.startswith(args.a + ":")}
        sources.update({va: e for va, e in waiting.items() if va not in sources})
        # A source already carried over to the second build (its match there says "ported_from" or names it on its
        # `// unit:` line) is not looked for again: its twin is matched. This skips most of the compiling.
        carried = set()
        for k, e in reg.items():
            if not k.startswith(args.b + ":"):
                continue
            pf = str(e.get("ported_from") or "")
            if pf.startswith(args.a + "_"):
                try:
                    carried.add(int(pf.split("_", 1)[1], 16))
                except ValueError:
                    pass
            m = CAME_FROM.search((e.get("code") or "")[:1500])
            if m and m.group(1) == args.a:
                carried.add(int(m.group(2), 16))
        skipped = sum(1 for va in sources if va in carried)
        sources = {va: e for va, e in sources.items() if va not in carried}
        if skipped:
            print(f"{skipped:,} sources skipped: already carried over to the {args.b} build")
        new_starts = []
        # {address in the first build: its twin's address}, from the matches carried over so far: each file
        # in reports/to_submit/ names the function it came from in its `// unit:` line
        twins: Dict[int, int] = {}
        for p in args.out.glob(f"{args.b}_*.cpp"):
            m = CAME_FROM.search(p.read_text(encoding="utf-8")[:1500])
            if m and m.group(1) == args.a:
                twins[int(m.group(2), 16)] = int(p.stem.split("_")[1], 16)
        for n, (a_va, entry) in enumerate(sorted(sources.items())):
            if args.limit and n >= args.limit:
                break
            copies: list = []
            why, got = locate(entry, a_va, b_img, lo, blob, known[args.a], known[args.b], args.b, flags_for, listed_sizes,
                              twins=twins, copies=copies)
            if got is None and why == "found more than once in the other build" and args.copies:
                kept = 0
                for c_va in sorted(set(copies))[:24]:
                    if c_va in taken or c_va not in listed_sizes:
                        continue
                    w2, g2 = locate(entry, a_va, b_img, lo, blob, known[args.a], known[args.b], args.b, flags_for,
                                    listed_sizes, twins=twins, pick=c_va)
                    if g2 is None:
                        continue
                    taken.add(g2["va"])
                    kept += 1
                    if not args.dry_run:
                        write(entry, a_va, g2["va"], g2, "same source as")
                if kept:
                    done["VERIFIED (one of several copies)"] += kept
                    continue
            if got is None and why == "not found in the other build" and len(flags_for(args.b, None)) > 1:
                # the PC game mixes /G6 and /G7 units: the same source under the second row
                again, got = locate(entry, a_va, b_img, lo, blob, known[args.a], known[args.b], args.b, flags_for,
                                    listed_sizes, twins=twins, row=1)
                why = again if got is not None else why
            if got is None and why in ("not found in the other build", "does not compile with the other build's flags") \
                    and without_extern_c(entry.get("code") or "") != (entry.get("code") or ""):
                again, got = locate(entry, a_va, b_img, lo, blob, known[args.a], known[args.b], args.b, flags_for,
                                    listed_sizes, spelling=1, twins=twins)        # without extern "C": the frame comes out
                why = again if got is not None else why
            if got is not None and got["va"] in taken:
                why, got = "already matched or waiting", None
            done[why] += 1
            if got is None:
                continue
            taken.add(got["va"])
            twins[a_va] = got["va"]
            if got["va"] not in listed_sizes:
                new_starts.append(got["va"])
            if not args.dry_run:
                write(entry, a_va, got["va"], got, "same source as")
        total = sum(done.values())
        print(f"{total:,} sources: " + "; ".join(f"{v:,} {k}" for k, v in done.most_common()))
        if new_starts:
            print(f"{len(new_starts):,} of them are functions the list of the {args.b} build does not have yet "
                  "(add to reports/extra_function_starts.json, then rebuild the queue):")
            print(" ".join(f"0x{v:08X}" for v in sorted(new_starts)))
        return 0
    if args.table is None:
        ap.error("give a table, or --locate")
    table = load_table(args.table)
    for n, (a_va, (b_va, size)) in enumerate(sorted(table.items())):
        if args.limit and n >= args.limit:
            break
        key_a, key_b = f"{args.a}:0x{a_va:08X}", f"{args.b}:0x{b_va:08X}"
        out = args.out / f"{args.b}_{b_va:08X}.cpp"
        if key_b in reg or out.exists():
            done["already matched or waiting"] += 1
            continue
        entry = reg.get(key_a) or waiting.get(a_va)
        if entry is None or int(entry.get("size") or size) != size:
            done["not verified in the first build (or another size)"] += 1
            continue
        why, got = port(entry, images[args.a], images[args.b], a_va, b_va, size, known[args.a], known[args.b],
                        args.b, flags_for)
        if got is None and why in (NOT_TWINS, "the renamed source does not match the twin"):
            # the same source, compiled for the other build, at the paired address
            why, got = carry_at(entry, images[args.b], a_va, b_va, known[args.a], known[args.b], args.b, flags_for)
            if got is not None and listed_sizes.get(b_va) not in (None, got["size"]):
                why, got = "the other build's list has another size for the function there", None
            if got is None:
                why = "not byte twins; " + why
        done[why] += 1
        if got is None:
            print(f"  {key_a} -> {key_b} ({size} B): {why}")
            continue
        if not args.dry_run:
            write(entry, a_va, b_va, got, "same source as" if got.get("same_source") else "byte twin of")
    total = sum(done.values())
    print(f"{total:,} pairs: " + "; ".join(f"{v:,} {k}" for k, v in done.most_common()))
    return 0


if __name__ == "__main__":
    sys.exit(main())
