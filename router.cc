#include <omnetpp.h>
using namespace omnetpp;

class Router : public cSimpleModule {
  protected:
    virtual void handleMessage(cMessage *msg) override {
        EV << "Router forwarding: " << msg->getName() << "\n";
        send(msg, "gate$o", 3);
    }
};
Define_Module(Router);




