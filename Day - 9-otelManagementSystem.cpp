
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Room {
public:
    int roomNumber;
    string customerName;
    int days;
    bool booked;

    Room(int number) {
        roomNumber = number;
        customerName = "";
        days = 0;
        booked = false;
    }

    void display() {
        cout << "\nRoom Number: " << roomNumber;
        cout << "\nStatus: " << (booked ? "Booked" : "Available");

        if (booked) {
            cout << "\nCustomer: " << customerName;
            cout << "\nDays: " << days;
        }
        cout << "\n";
    }
};

int main() {
    vector<Room> rooms;

    for (int i = 101; i <= 105; i++) {
        rooms.emplace_back(i);
    }

    int choice;

    do {
        cout << "\n===== HOTEL MANAGEMENT SYSTEM =====";
        cout << "\n1. View Rooms";
        cout << "\n2. Book Room";
        cout << "\n3. Checkout";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            for (const Room& room : rooms) {
                room.display();
            }
        }
        else if (choice == 2) {
            int number, days;
            string name;

            cout << "Enter Room Number: ";
            cin >> number;

            bool found = false;

            for (Room& room : rooms) {
                if (room.roomNumber == number) {
                    found = true;

                    if (room.booked) {
                        cout << "Room is already booked!\n";
                    } else {
                        cout << "Enter Customer Name: ";
                        cin >> ws;
                        getline(cin, name);

                        cout << "Enter Number of Days: ";
                        cin >> days;

                        if (days <= 0) {
                            cout << "Invalid number of days!\n";
                        } else {
                            room.customerName = name;
                            room.days = days;
                            room.booked = true;
                            cout << "Room booked successfully!\n";
                        }
                    }
                    break;
                }
            }

            if (!found) {
                cout << "Room not found!\n";
            }
        }
        else if (choice == 3) {
            int number;
            cout << "Enter Room Number: ";
            cin >> number;

            bool found = false;

            for (Room& room : rooms) {
                if (room.roomNumber == number) {
                    found = true;

                    if (room.booked) {
                        room.customerName = "";
                        room.days = 0;
                        room.booked = false;
                        cout << "Checkout completed!\n";
                    } else {
                        cout << "Room is not booked!\n";
                    }
                    break;
                }
            }

            if (!found) {
                cout << "Room not found!\n";
            }
        }
        else if (choice == 4) {
            cout << "Thank you for using the system!\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
