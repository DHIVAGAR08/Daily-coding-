
#include &lt;iostream&gt;
#include &lt;vector&gt;
#include &lt;string&gt;
using namespace std;

class Food {
public:
    int id;
    string name;
    int price;

    Food(int i, string n, int p) {
        id = i;
        name = n;
        price = p;
    }
};

class FoodOrderingSystem {
    vector&lt;Food&gt; menu;
    vector&lt;int&gt; quantities;

public:
    FoodOrderingSystem() {
        menu.push_back(Food(1, "Burger", 120));
        menu.push_back(Food(2, "Pizza", 250));
        menu.push_back(Food(3, "Sandwich", 80));
        menu.push_back(Food(4, "Fried Rice", 150));
        menu.push_back(Food(5, "Juice", 50));

        quantities.resize(menu.size(), 0);
    }

    void viewMenu() {
        cout &lt;&lt; "\n--- Food Menu ---\n";
        for (const auto&amp; food : menu) {
            cout &lt;&lt; food.id &lt;&lt; ". " &lt;&lt; food.name
                 &lt;&lt; " - Rs." &lt;&lt; food.price &lt;&lt; endl;
        }
    }

    void orderFood(int id, int qty) {
        if (qty &lt;= 0) {
            cout &lt;&lt; "Invalid quantity!\n";
            return;
        }

        for (int i = 0; i &lt; menu.size(); i++) {
            if (menu[i].id == id) {
                quantities[i] += qty;
                cout &lt;&lt; "Food added successfully!\n";
                return;
            }
        }
        cout &lt;&lt; "Food not found!\n";
    }

    void showBill() {
        int total = 0;

        cout &lt;&lt; "\n--- Order Summary ---\n";

        for (int i = 0; i &lt; menu.size(); i++) {
            if (quantities[i] &gt; 0) {
                int amount = quantities[i] * menu[i].price;

                cout &lt;&lt; menu[i].name
                     &lt;&lt; " x " &lt;&lt; quantities[i]
                     &lt;&lt; " = Rs." &lt;&lt; amount &lt;&lt; endl;

                total += amount;
            }
        }

        cout &lt;&lt; "Total Bill: Rs." &lt;&lt; total &lt;&lt; endl;
    }

    void clearOrder() {
        for (int&amp; qty : quantities) {
            qty = 0;
        }
        cout &lt;&lt; "Order cleared!\n";
    }
};

int main() {
    FoodOrderingSystem system;
    int choice, id, qty;

    do {
        cout &lt;&lt; "\n--- Food Ordering System ---\n";
        cout &lt;&lt; "1. View Menu\n";
        cout &lt;&lt; "2. Order Food\n";
        cout &lt;&lt; "3. View Bill\n";
        cout &lt;&lt; "4. Clear Order\n";
        cout &lt;&lt; "5. Exit\n";
        cout &lt;&lt; "Enter Choice: ";

        if (!(cin &gt;&gt; choice)) return 0;

        switch (choice) {
            case 1:
                system.viewMenu();
                break;

            case 2:
                cout &lt;&lt; "Enter Food ID and Quantity: ";
                if (!(cin &gt;&gt; id &gt;&gt; qty)) return 0;
                system.orderFood(id, qty);
                break;

            case 3:
                system.showBill();
                break;

            case 4:
                system.clearOrder();
                break;

            case 5:
                cout &lt;&lt; "Thank You!\n";
                break;

            default:
                cout &lt;&lt; "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}
