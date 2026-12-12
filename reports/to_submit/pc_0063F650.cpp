// verify: python portal/verify.py reports/to_submit/pc_0063F650.cpp --va 0x0063F650 --bin pc --match '??0MetaGameManagerFlowClient@MetaGameManager@@'
// bin: pc
// va: 0x0063F650
// what: Makes the meta-game flow client.
// how: clean room, written from docs/cleanroom/SPEC-055-loaders-inventory-casts-water-data-state-prop-records-and-small-world-members.md
// tool: claude-opus-5-5

class Class_00436590
{
public:
    virtual ~Class_00436590();          // FlowClient
};

namespace MetaGameManager
{
    class MetaGameManagerFlowClient : public Class_00436590
    {
    public:
        MetaGameManagerFlowClient();
        virtual ~MetaGameManagerFlowClient();
        void sub_005E1BB0();            // an empty shared function
    };
}

MetaGameManager::MetaGameManagerFlowClient::MetaGameManagerFlowClient()
{
    sub_005E1BB0();
}
