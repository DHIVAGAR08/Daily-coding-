
#include &lt;iostream&gt;
#include &lt;vector&gt;
#include &lt;string&gt;
using namespace std;

class Train {
public:
    int id;
    string name;
    int fare;
    int seats;
    int booked;

    Train(int i, string n, int f, int s) {
        id = i;
        name = n;
        fare = f;
        seats = s;
        booked = 0;
    }
};

class RailwayReservation {
    vector&lt;Train&gt; trains;

public:
    RailwayReservation() {
        trains.push_back(Train(1, "Chennai Express", 500, 100));
        trains.push_back(Train(2, "Bangalore Express", 400, 80));
        trains.push_back(Train(3, "Madurai Express", 350, 60));
    }

    void viewTrains() {
        cout &lt;&lt; "\n--- Train List ---\n";
        for (const auto&amp; t : trains) {
            cout &lt;&lt; t.id &lt;&lt; ". " &lt;&lt; t.name
                 &lt;&lt; " | Fare: Rs." &lt;&lt; t.fare
                 &lt;&lt; " | Available Seats: " &lt;&lt; t.seats &lt;&lt; endl;
        }
    }

    void bookTicket(int id, int qty) {
        for (auto&amp; t : trains) {
            if (t.id == id) {
                if (qty &lt;= 0 || qty &gt; t.seats) {
                    cout &lt;&lt; "Invalid quantity or insufficient seats!\n";
                    return;
                }
                t.seats -= qty;
                t.booked += qty;
                cout &lt;&lt; "Booking Successful!\n";
                cout &lt;&lt; "Total Fare: Rs." &lt;&lt; qty * t.fare &lt;&lt; endl;
                return;
            }
        }
        cout &lt;&lt; "Train not found!\n";
    }

    void cancelTicket(int id, int qty) {
        for (auto&amp; t : trains) {
            if (t.id == id) {
                if (qty &lt;= 0 || qty &gt; t.booked) {
                    cout &lt;&lt; "Invalid cancellation!\n";
                    return;
                }
                t.seats += qty;
                t.booked -= qty;
                cout &lt;&lt; "Ticket Cancelled Successfully!\n";
                return;
            }
        }
        cout &lt;&lt; "Train not found!\n";
    }
};

int main() {
    RailwayReservation system;
    int choice, id, qty;

    do {
        cout &lt;&lt; "\n--- Railway Reservation System ---\n";
        cout &lt;&lt; "1. View Trains\n";
        cout &lt;&lt; "2. Book Ticket\n";
        cout &lt;&lt; "3. Cancel Ticket\n";
        cout &lt;&lt; "4. Exit\n";
        cout &lt;&lt; "Enter Choice: ";
        if (!(cin &gt;&gt; choice)) return 0;

        switch (choice) {
            case 1:
                system.viewTrains();
                break;
            case 2:
                cout &lt;&lt; "Enter Train ID and Tickets: ";
                if (!(cin &gt;&gt; id &gt;&gt; qty)) return 0;
                system.bookTicket(id, qty);
                break;
            case 3:
                cout &lt;&lt; "Enter Train ID and Tickets: ";
                if (!(cin &gt;&gt; id &gt;&gt; qty)) return 0;
                system.cancelTicket(id, qty);
                break;
            case 4:
                cout &lt;&lt; "Thank You!\n";
                break;
            default:
                cout &lt;&lt; "Invalid Choice!\n";
        }
    } while (choice != 4);

    return 0;
}
