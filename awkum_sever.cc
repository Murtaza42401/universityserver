#include <omnetpp.h>
using namespace omnetpp;

class Server : public cSimpleModule {
  protected:
    virtual void handleMessage(cMessage *msg) override {
        EV << "Server received: " << msg->getName() << "\n";
        delete msg;
    }
};
Define_Module(Server);
