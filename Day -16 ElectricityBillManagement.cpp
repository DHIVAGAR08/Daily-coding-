
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class Customer {
public:
    int id;
    string name;
    double units;

    Customer(int i, string n, double u) {
        id = i;
        name = n;
        units = u;
    }

    double calculateBill() const {
        if (units <= 100)
            return units * 1.5;
        else if (units <= 200)
            return (100 * 1.5) + (units - 100) * 2.5;
        else
            return (100 * 1.5) + (100 * 2.5)
                   + (units - 200) * 4.0;
    }

    void display() const {
        cout << "\nCustomer ID: " << id;
        cout << "\nName: " << name;
        cout << "\nUnits Used: " << units;
        cout << "\nElectricity Bill: Rs. "
             << fixed << setprecision(2)
             << calculateBill() << "\n";
    }
};

int main() {
    vector<Customer> customers;
    int choice;
    int nextId = 1;

    do {
        cout << "\n===== ELECTRICITY BILL MANAGEMENT =====";
        cout << "\n1. Add Customer";
        cout << "\n2. View Customers";
        cout << "\n3. Search Customer";
        cout << "\n4. View All Bills";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            string name;
            double units;

            cout << "Enter Customer Name: ";
            cin >> ws;
            getline(cin, name);

            cout << "Enter Units Used: ";
            cin >> units;

            if (units < 0) {
                cout << "Invalid units!\n";
            } else {
                customers.emplace_back(nextId++, name, units);
                cout << "Customer added successfully!\n";
            }
        }
        else if (choice == 2) {
            if (customers.empty()) {
                cout << "No customer records found.\n";
            } else {
                for (const Customer& c : customers) {
                    c.display();
                }
            }
        }
        else if (choice == 3) {
            int id;
            bool found = false;

            cout << "Enter Customer ID: ";
            cin >> id;

            for (const Customer& c : customers) {
                if (c.id == id) {
                    c.display();
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Customer not found!\n";
            }
        }
        else if (choice == 4) {
            if (customers.empty()) {
                cout << "No bills available.\n";
            } else {
                double total = 0;

                for (const Customer& c : customers) {
                    c.display();
                    total += c.calculateBill();
                }

                cout << "\nTotal Collection: Rs. "
                     << fixed << setprecision(2)
                     << total << "\n";
            }
        }
        else if (choice == 5) {
            cout << "Thank you!\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
