#include <omnetpp.h>
using namespace omnetpp;

class Client : public cSimpleModule {
  protected:
    virtual void initialize() override {

        cMessage *msg = new cMessage("hello from Murtaza iqbal khan");
        send(msg, "gate$o");
    }

    virtual void handleMessage(cMessage *msg) override {
        EV << "Client received: " << msg->getName() << "\n";
        delete msg;
    }
};
Define_Module(Client);



