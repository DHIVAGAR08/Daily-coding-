
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string holderName;
    double balance;

public:
    BankAccount(int accNo, string name, double amount) {
        accountNumber = accNo;
        holderName = name;
        balance = amount;
    }

    void displayDetails() {
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nHolder Name: " << holderName;
        cout << "\nBalance: Rs. " << balance << endl;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit Successful!\n";
        } else {
            cout << "Invalid Amount!\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid Amount!\n";
        }
        else if (amount > balance) {
            cout << "Insufficient Balance!\n";
        }
        else {
            balance -= amount;
            cout << "Withdrawal Successful!\n";
        }
    }

    void checkBalance() {
        cout << "Available Balance: Rs. "
             << balance << endl;
    }
};

int main() {
    int accNo, choice;
    string name;
    double amount;

    cout << "===== BANKING MANAGEMENT SYSTEM =====\n";

    cout << "Enter Account Number: ";
    cin >> accNo;

    cout << "Enter Account Holder Name: ";
    cin >> ws;
    getline(cin, name);

    cout << "Enter Opening Balance: ";
    cin >> amount;

    if (amount < 0) {
        cout << "Invalid Opening Balance!\n";
        return 0;
    }

    BankAccount account(accNo, name, amount);

    do {
        cout << "\n1. Account Details";
        cout << "\n2. Deposit Money";
        cout << "\n3. Withdraw Money";
        cout << "\n4. Check Balance";
        cout << "\n5. Exit";
        cout << "\nEnter Choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                account.displayDetails();
                break;

            case 2:
                cout << "Enter Amount: ";
                cin >> amount;
                account.deposit(amount);
                break;

            case 3:
                cout << "Enter Amount: ";
                cin >> amount;
                account.withdraw(amount);
                break;

            case 4:
                account.checkBalance();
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
