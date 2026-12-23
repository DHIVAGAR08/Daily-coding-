
#include &lt;iostream&gt;
#include &lt;vector&gt;
#include &lt;string&gt;
using namespace std;

class ATM {
private:
    double balance;
    int pin;
    vector&lt;string&gt; history;

public:
    ATM() {
        balance = 5000;
        pin = 1234;
    }

    bool verifyPIN(int enteredPIN) {
        return enteredPIN == pin;
    }

    void checkBalance() {
        cout &lt;&lt; "Current Balance: Rs."
             &lt;&lt; balance &lt;&lt; endl;
    }

    void deposit(double amount) {
        if (amount &lt;= 0) {
            cout &lt;&lt; "Invalid Amount!\n";
            return;
        }

        balance += amount;
        history.push_back("Deposit: Rs." + to_string(amount));
        cout &lt;&lt; "Deposit Successful!\n";
    }

    void withdraw(double amount) {
        if (amount &lt;= 0 || amount &gt; balance) {
            cout &lt;&lt; "Invalid Amount or Insufficient Balance!\n";
            return;
        }

        balance -= amount;
        history.push_back("Withdrawal: Rs." + to_string(amount));
        cout &lt;&lt; "Withdrawal Successful!\n";
    }

    void transfer(double amount) {
        if (amount &lt;= 0 || amount &gt; balance) {
            cout &lt;&lt; "Invalid Amount or Insufficient Balance!\n";
            return;
        }

        balance -= amount;
        history.push_back("Transfer: Rs." + to_string(amount));
        cout &lt;&lt; "Demo Transfer Successful!\n";
    }

    void viewHistory() {
        cout &lt;&lt; "\n--- Transaction History ---\n";

        if (history.empty()) {
            cout &lt;&lt; "No Transactions Found!\n";
            return;
        }

        for (const string&amp; transaction : history) {
            cout &lt;&lt; transaction &lt;&lt; endl;
        }
    }
};

int main() {
    ATM atm;
    int pin, choice;
    double amount;

    cout &lt;&lt; "Enter PIN: ";
    if (!(cin &gt;&gt; pin)) return 0;

    if (!atm.verifyPIN(pin)) {
        cout &lt;&lt; "Invalid PIN!\n";
        return 0;
    }

    do {
        cout &lt;&lt; "\n--- ATM Simulation System ---\n";
        cout &lt;&lt; "1. Check Balance\n";
        cout &lt;&lt; "2. Deposit Money\n";
        cout &lt;&lt; "3. Withdraw Money\n";
        cout &lt;&lt; "4. Transfer Money\n";
        cout &lt;&lt; "5. Transaction History\n";
        cout &lt;&lt; "6. Exit\n";
        cout &lt;&lt; "Enter Choice: ";

        if (!(cin &gt;&gt; choice)) return 0;

        switch (choice) {
            case 1:
                atm.checkBalance();
                break;

            case 2:
                cout &lt;&lt; "Enter Amount: ";
                if (!(cin &gt;&gt; amount)) return 0;
                atm.deposit(amount);
                break;

            case 3:
                cout &lt;&lt; "Enter Amount: ";
                if (!(cin &gt;&gt; amount)) return 0;
                atm.withdraw(amount);
                break;

            case 4:
                cout &lt;&lt; "Enter Amount: ";
                if (!(cin &gt;&gt; amount)) return 0;
                atm.transfer(amount);
                break;

            case 5:
                atm.viewHistory();
                break;

            case 6:
                cout &lt;&lt; "Thank You!\n";
                break;

            default:
                cout &lt;&lt; "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}
