
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class Expense {
public:
    int id;
    string category;
    string description;
    double amount;

    Expense(int i, string c, string d, double a) {
        id = i;
        category = c;
        description = d;
        amount = a;
    }

    void display() const {
        cout << left << setw(8) << id
             << setw(15) << category
             << setw(20) << description
             << "Rs. " << fixed << setprecision(2)
             << amount << endl;
    }
};

class ExpenseTracker {
private:
    vector<Expense> expenses;

public:
    void addExpense() {
        int id;
        string category, description;
        double amount;

        cout << "Enter Expense ID: ";
        cin >> id;

        for (const auto &e : expenses) {
            if (e.id == id) {
                cout << "Expense ID already exists!\n";
                return;
            }
        }

        cout << "Enter Category: ";
        cin >> ws;
        getline(cin, category);

        cout << "Enter Description: ";
        getline(cin, description);

        cout << "Enter Amount: ";
        cin >> amount;

        if (amount <= 0) {
            cout << "Invalid Amount!\n";
            return;
        }

        expenses.emplace_back(
            id, category, description, amount
        );

        cout << "Expense Added Successfully!\n";
    }

    void viewExpenses() const {
        if (expenses.empty()) {
            cout << "No Expenses Recorded!\n";
            return;
        }

        cout << "\nID      Category       Description         Amount\n";
        cout << "--------------------------------------------------\n";

        for (const auto &e : expenses) {
            e.display();
        }
    }

    void totalExpense() const {
        double total = 0;

        for (const auto &e : expenses) {
            total += e.amount;
        }

        cout << fixed << setprecision(2);
        cout << "Total Expenses: Rs. " << total << endl;
    }

    void searchExpense() const {
        int id;

        cout << "Enter Expense ID: ";
        cin >> id;

        for (const auto &e : expenses) {
            if (e.id == id) {
                cout << "\nExpense Found:\n";
                e.display();
                return;
            }
        }

        cout << "Expense Not Found!\n";
    }
};

int main() {
    ExpenseTracker tracker;
    int choice;

    do {
        cout << "\n===== EXPENSE TRACKER =====";
        cout << "\n1. Add Expense";
        cout << "\n2. View Expenses";
        cout << "\n3. Total Expenses";
        cout << "\n4. Search Expense";
        cout << "\n5. Exit";
        cout << "\nEnter Choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                tracker.addExpense();
                break;

            case 2:
                tracker.viewExpenses();
                break;

            case 3:
                tracker.totalExpense();
                break;

            case 4:
                tracker.searchExpense();
                break;

            case 5:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}
