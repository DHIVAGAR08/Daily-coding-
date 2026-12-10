
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class Product {
public:
    int id;
    string name;
    double price;
    int quantity;

    Product(int i, string n, double p, int q) {
        id = i;
        name = n;
        price = p;
        quantity = q;
    }

    void display() {
        cout << left << setw(8) << id
             << setw(18) << name
             << "Rs. " << price
             << " | Stock: " << quantity << endl;
    }
};

int main() {
    vector<Product> products = {
        Product(1, "Keyboard", 500, 10),
        Product(2, "Mouse", 300, 15),
        Product(3, "Headphones", 800, 8),
        Product(4, "Monitor", 5000, 5)
    };

    double total = 0;
    int choice;

    do {
        cout << "\n===== ONLINE SHOPPING SYSTEM =====\n";
        cout << "1. View Products\n";
        cout << "2. Buy Product\n";
        cout << "3. View Total Bill\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "\nID      Product           Price\n";
            for (Product& p : products) {
                p.display();
            }
        }
        else if (choice == 2) {
            int id, qty;
            bool found = false;

            cout << "Enter Product ID: ";
            cin >> id;

            for (Product& p : products) {
                if (p.id == id) {
                    found = true;

                    cout << "Enter Quantity: ";
                    cin >> qty;

                    if (qty <= 0) {
                        cout << "Invalid quantity!\n";
                    }
                    else if (qty > p.quantity) {
                        cout << "Not enough stock!\n";
                    }
                    else {
                        total += p.price * qty;
                        p.quantity -= qty;
                        cout << "Product added to bill!\n";
                    }
                    break;
                }
            }

            if (!found) {
                cout << "Product not found!\n";
            }
        }
        else if (choice == 3) {
            cout << fixed << setprecision(2);
            cout << "Total Bill: Rs. " << total << endl;
        }
        else if (choice == 4) {
            cout << "Thank you for shopping!\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
