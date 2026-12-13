
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Vehicle {
public:
    int slotNumber;
    string vehicleNumber;
    string ownerName;
    bool occupied;

    Vehicle(int slot) {
        slotNumber = slot;
        vehicleNumber = "";
        ownerName = "";
        occupied = false;
    }

    void display() const {
        cout << "\nSlot Number: " << slotNumber;
        cout << "\nStatus: " << (occupied ? "Occupied" : "Available");

        if (occupied) {
            cout << "\nVehicle Number: " << vehicleNumber;
            cout << "\nOwner Name: " << ownerName;
        }
        cout << "\n";
    }
};

int main() {
    vector<Vehicle> slots;

    for (int i = 1; i <= 5; i++) {
        slots.emplace_back(i);
    }

    int choice;

    do {
        cout << "\n===== VEHICLE PARKING SYSTEM =====";
        cout << "\n1. View Parking Slots";
        cout << "\n2. Park Vehicle";
        cout << "\n3. Remove Vehicle";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            for (const Vehicle& v : slots) {
                v.display();
            }
        }
        else if (choice == 2) {
            int slot;
            string number, owner;
            bool found = false;

            cout << "Enter Slot Number: ";
            cin >> slot;

            for (Vehicle& v : slots) {
                if (v.slotNumber == slot) {
                    found = true;

                    if (v.occupied) {
                        cout << "Slot already occupied!\n";
                    } else {
                        cout << "Enter Vehicle Number: ";
                        cin >> number;

                        cout << "Enter Owner Name: ";
                        cin >> ws;
                        getline(cin, owner);

                        v.vehicleNumber = number;
                        v.ownerName = owner;
                        v.occupied = true;

                        cout << "Vehicle parked successfully!\n";
                    }
                    break;
                }
            }

            if (!found) {
                cout << "Invalid slot number!\n";
            }
        }
        else if (choice == 3) {
            int slot;
            bool found = false;

            cout << "Enter Slot Number: ";
            cin >> slot;

            for (Vehicle& v : slots) {
                if (v.slotNumber == slot) {
                    found = true;

                    if (v.occupied) {
                        v.vehicleNumber = "";
                        v.ownerName = "";
                        v.occupied = false;

                        cout << "Vehicle removed successfully!\n";
                    } else {
                        cout << "Slot is already empty!\n";
                    }
                    break;
                }
            }

            if (!found) {
                cout << "Invalid slot number!\n";
            }
        }
        else if (choice == 4) {
            cout << "Thank you!\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
