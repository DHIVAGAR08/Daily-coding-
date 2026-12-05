
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class Product {
public:
    int id;
    string name;
    int quantity;
    double price;

    Product(int i, string n, int q, double p) {
        id = i;
        name = n;
        quantity = q;
        price = p;
    }

    void display() const {
        cout << left << setw(8) << id
             << setw(20) << name
             << setw(12) << quantity
             << "Rs. " << fixed << setprecision(2)
             << price << endl;
    }
};

class Inventory {
private:
    vector<Product> products;

public:
    void addProduct() {
        int id, quantity;
        string name;
        double price;

        cout << "Enter Product ID: ";
        cin >> id;

        for (const auto &p : products) {
            if (p.id == id) {
                cout << "Product ID Already Exists!\n";
                return;
            }
        }

        cout << "Enter Product Name: ";
        cin >> ws;
        getline(cin, name);

        cout << "Enter Quantity: ";
        cin >> quantity;

        cout << "Enter Price: ";
        cin >> price;

        if (quantity < 0 || price <= 0) {
            cout << "Invalid Product Details!\n";
            return;
        }

        products.emplace_back(id, name, quantity, price);
        cout << "Product Added Successfully!\n";
    }

    void viewProducts() const {
        if (products.empty()) {
            cout << "No Products Available!\n";
            return;
        }

        cout << "\nID      Product Name        Quantity    Price\n";
        cout << "-----------------------------------------------\n";

        for (const auto &p : products) {
            p.display();
        }
    }

    void searchProduct() const {
        int id;

        cout << "Enter Product ID: ";
        cin >> id;

        for (const auto &p : products) {
            if (p.id == id) {
                cout << "\nProduct Found:\n";
                p.display();
                return;
            }
        }

        cout << "Product Not Found!\n";
    }

    void updateStock() {
        int id, quantity;

        cout << "Enter Product ID: ";
        cin >> id;

        for (auto &p : products) {
            if (p.id == id) {
                cout << "Enter New Quantity: ";
                cin >> quantity;

                if (quantity < 0) {
                    cout << "Invalid Quantity!\n";
                    return;
                }

                p.quantity = quantity;
                cout << "Stock Updated Successfully!\n";
                return;
            }
        }

        cout << "Product Not Found!\n";
    }

    void calculateValue() const {
        double total = 0;

        for (const auto &p : products) {
            total += p.quantity * p.price;
        }

        cout << fixed << setprecision(2);
        cout << "Total Inventory Value: Rs. "
             << total << endl;
    }
};

int main() {
    Inventory inventory;
    int choice;

    do {
        cout << "\n===== INVENTORY MANAGEMENT =====";
        cout << "\n1. Add Product";
        cout << "\n2. View Products";
        cout << "\n3. Search Product";
        cout << "\n4. Update Stock";
        cout << "\n5. Calculate Inventory Value";
        cout << "\n6. Exit";
        cout << "\nEnter Choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                inventory.addProduct();
                break;

            case 2:
                inventory.viewProducts();
                break;

            case 3:
                inventory.searchProduct();
                break;

            case 4:
                inventory.updateStock();
                break;

            case 5:
                inventory.calculateValue();
                break;

            case 6:
                cout << "Application Closed!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}
