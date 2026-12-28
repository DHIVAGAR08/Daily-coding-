#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

class Food {
public:
    int id;
    string name;
    double price;

    Food(int i, string n, double p)
        : id(i), name(n), price(p) {}
};

class Restaurant {
private:
    vector<Food> menu;
    double total = 0;

public:
    Restaurant() {
        menu.push_back(Food(1, "Dosa", 50));
        menu.push_back(Food(2, "Idli", 30));
        menu.push_back(Food(3, "Pizza", 150));
        menu.push_back(Food(4, "Burger", 100));
        menu.push_back(Food(5, "Tea", 15));
    }

    void addFood() {
        int id;
        string name;
        double price;

        cout << "Enter Food ID: ";
        cin >> id;

        for (const auto& f : menu) {
            if (f.id == id) {
                cout << "ID already exists!\n";
                return;
            }
        }

        cout << "Enter Food Name: ";
        getline(cin >> ws, name);
        cout << "Enter Price: ";
        cin >> price;

        if (price <= 0) {
            cout << "Invalid price!\n";
            return;
        }

        menu.push_back(Food(id, name, price));
        cout << "Food added successfully!\n";
    }

    void displayMenu() {
        cout << "\n--- Food Menu ---\n";
        for (const auto& f : menu) {
            cout << f.id << ". " << f.name
                 << " - Rs." << f.price << endl;
        }
    }

    void placeOrder() {
        int id, quantity;
        displayMenu();
        cout << "Enter Food ID: ";
        cin >> id;

        for (const auto& f : menu) {
            if (f.id == id) {
                cout << "Enter Quantity: ";
                cin >> quantity;

                if (quantity <= 0) {
                    cout << "Invalid quantity!\n";
                    return;
                }

                total += f.price * quantity;
                cout << "Order placed successfully!\n";
                return;
            }
        }
        cout << "Food not found!\n";
    }

    void generateBill() {
        cout << fixed << setprecision(2);
        cout << "\n--- Restaurant Bill ---\n";
        cout << "Total Amount: Rs." << total << endl;
        cout << "Thank you!\n";
    }

    void clearOrder() {
        total = 0;
        cout << "Order cleared!\n";
    }
};

int main() {
    Restaurant r;
    int choice;

    do {
        cout << "\n--- Restaurant Management ---\n";
        cout << "1. Add Food\n";
        cout << "2. View Menu\n";
        cout << "3. Place Order\n";
        cout << "4. Generate Bill\n";
        cout << "5. Clear Order\n";
        cout << "6. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: r.addFood(); break;
            case 2: r.displayMenu(); break;
            case 3: r.placeOrder(); break;
            case 4: r.generateBill(); break;
            case 5: r.clearOrder(); break;
            case 6: cout << "Program Closed\n"; break;
            default: cout << "Invalid Choice!\n";
        }
    } while (choice != 6);

    return 0;
}
