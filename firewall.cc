#include <omnetpp.h>
using namespace omnetpp;

class Firewall : public cSimpleModule {
 protected:
    virtual void handleMessage(cMessage *msg) override {
       EV << "Firewall filtering and forwarding: " << msg->getName() << "\n";
        send(msg, "gate$o", 1);
    }
};
Define_Module(Firewall);




