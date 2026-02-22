simple Server
{
    gates:
        inout gate; // A gate to send/receive messages
}

simple Client
{
    gates:
        inout gate; // A gate to send/receive messages
}

simple Router
{
    gates:
        inout gate[4]; // 4 gates: 3 for clients, 1 for firewall
}

simple Firewall
{
    gates:
        inout gate[2]; // 2 gates: 1 for router, 1 for server
}

network ClientServerNetwork
{
    @display("bgb=888,387");
    submodules:
        csdeptserver: Server {
            @display("p=64,165");
        }
        client1: Client {
            @display("p=479,302");
        }
        client2: Client {
            @display("p=479,48");
        }
        client3: Client {
            @display("p=739,181");
        }
        router: Router {
            @display("p=479,187");
        }
        firewall: Firewall {

            @display("p=259,175");
        }
    connections allowunconnected:
        // Connect clients to the router
        client1.gate <--> router.gate[0];
        client2.gate <--> router.gate[1];
        client3.gate <--> router.gate[2];

        // Connect router to firewall
        router.gate[3] <--> firewall.gate[0];

        // Connect firewall to server
        firewall.gate[1] <--> csdeptserver.gate;
}
