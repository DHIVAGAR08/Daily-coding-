
#include &lt;iostream&gt;
#include &lt;vector&gt;
#include &lt;string&gt;
using namespace std;

class Movie {
public:
    int id;
    string name;
    int price;
    int seats;

    Movie(int i, string n, int p, int s) {
        id = i;
        name = n;
        price = p;
        seats = s;
    }
};

class BookingSystem {
    vector&lt;Movie&gt; movies;
    vector&lt;int&gt; booked;

public:
    BookingSystem() {
        movies.push_back(Movie(1, "Action", 200, 50));
        movies.push_back(Movie(2, "Comedy", 150, 40));
        movies.push_back(Movie(3, "Adventure", 250, 60));
        booked.resize(movies.size(), 0);
    }

    void viewMovies() {
        cout &lt;&lt; "\n--- Movie List ---\n";
        for (const auto&amp; m : movies) {
            cout &lt;&lt; m.id &lt;&lt; ". " &lt;&lt; m.name
                 &lt;&lt; " | Price: Rs." &lt;&lt; m.price
                 &lt;&lt; " | Seats: " &lt;&lt; m.seats &lt;&lt; endl;
        }
    }

    void bookTicket(int id, int qty) {
        for (int i = 0; i &lt; movies.size(); i++) {
            if (movies[i].id == id) {
                if (qty &lt;= 0 || qty &gt; movies[i].seats) {
                    cout &lt;&lt; "Invalid quantity or insufficient seats.\n";
                    return;
                }
                movies[i].seats -= qty;
                booked[i] += qty;
                cout &lt;&lt; "Booking Successful!\n";
                cout &lt;&lt; "Total Bill: Rs."
                     &lt;&lt; qty * movies[i].price &lt;&lt; endl;
                return;
            }
        }
        cout &lt;&lt; "Movie not found.\n";
    }

    void cancelTicket(int id, int qty) {
        for (int i = 0; i &lt; movies.size(); i++) {
            if (movies[i].id == id) {
                if (qty &lt;= 0 || qty &gt; booked[i]) {
                    cout &lt;&lt; "Invalid cancellation.\n";
                    return;
                }
                booked[i] -= qty;
                movies[i].seats += qty;
                cout &lt;&lt; "Booking Cancelled!\n";
                return;
            }
        }
        cout &lt;&lt; "Movie not found.\n";
    }
};

int main() {
    BookingSystem system;
    int choice, id, qty;

    do {
        cout &lt;&lt; "\n--- Movie Ticket Booking System ---\n";
        cout &lt;&lt; "1. View Movies\n";
        cout &lt;&lt; "2. Book Tickets\n";
        cout &lt;&lt; "3. Cancel Tickets\n";
        cout &lt;&lt; "4. Exit\n";
        cout &lt;&lt; "Enter Choice: ";
        if (!(cin &gt;&gt; choice)) return 0;

        switch (choice) {
            case 1:
                system.viewMovies();
                break;

            case 2:
                cout &lt;&lt; "Enter Movie ID and Quantity: ";
                if (!(cin &gt;&gt; id &gt;&gt; qty)) return 0;
                system.bookTicket(id, qty);
                break;

            case 3:
                cout &lt;&lt; "Enter Movie ID and Quantity: ";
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
