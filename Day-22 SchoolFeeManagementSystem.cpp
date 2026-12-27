
#include &lt;iostream&gt;
#include &lt;vector&gt;
#include &lt;string&gt;
#include &lt;iomanip&gt;
using namespace std;

class Student {
private:
    int id;
    string name;
    double totalFee;
    double paidFee;

public:
    Student(int i, string n, double fee) {
        id = i;
        name = n;
        totalFee = fee;
        paidFee = 0;
    }

    int getId() const {
        return id;
    }

    double getPaidFee() const {
        return paidFee;
    }

    double getPendingFee() const {
        return totalFee - paidFee;
    }

    bool payFee(double amount) {
        if (amount &lt;= 0 || amount &gt; getPendingFee())
            return false;

        paidFee += amount;
        return true;
    }

    void display() const {
        cout &lt;&lt; "ID: " &lt;&lt; id
             &lt;&lt; " | Name: " &lt;&lt; name
             &lt;&lt; " | Total: Rs." &lt;&lt; totalFee
             &lt;&lt; " | Paid: Rs." &lt;&lt; paidFee
             &lt;&lt; " | Pending: Rs." &lt;&lt; getPendingFee()
             &lt;&lt; endl;
    }
};

class FeeManagement {
private:
    vector&lt;Student&gt; students;

public:
    void addStudent(int id, string name, double fee) {
        if (id &lt;= 0 || name.empty() || fee &lt;= 0) {
            cout &lt;&lt; "Invalid student details!\n";
            return;
        }

        for (const auto&amp; s : students) {
            if (s.getId() == id) {
                cout &lt;&lt; "Student ID already exists!\n";
                return;
            }
        }

        students.emplace_back(id, name, fee);
        cout &lt;&lt; "Student Added Successfully!\n";
    }

    void viewStudents() const {
        if (students.empty()) {
            cout &lt;&lt; "No students found!\n";
            return;
        }

        for (const auto&amp; s : students)
            s.display();
    }

    void searchStudent(int id) const {
        for (const auto&amp; s : students) {
            if (s.getId() == id) {
                s.display();
                return;
            }
        }
        cout &lt;&lt; "Student Not Found!\n";
    }

    void payStudentFee(int id, double amount) {
        for (auto&amp; s : students) {
            if (s.getId() == id) {
                if (s.payFee(amount)) {
                    cout &lt;&lt; "Payment Successful!\n";
                    cout &lt;&lt; "Pending Fee: Rs."
                         &lt;&lt; s.getPendingFee() &lt;&lt; endl;
                } else {
                    cout &lt;&lt; "Invalid Payment Amount!\n";
                }
                return;
            }
        }
        cout &lt;&lt; "Student Not Found!\n";
    }

    void totalCollection() const {
        double total = 0;
        for (const auto&amp; s : students)
            total += s.getPaidFee();

        cout &lt;&lt; "Total Collection: Rs." &lt;&lt; total &lt;&lt; endl;
    }
};

int main() {
    FeeManagement system;
    int choice, id;
    double fee;
    string name;

    cout &lt;&lt; fixed &lt;&lt; setprecision(2);

    do {
        cout &lt;&lt; "\n--- School Fee Management ---\n";
        cout &lt;&lt; "1. Add Student\n";
        cout &lt;&lt; "2. View Students\n";
        cout &lt;&lt; "3. Search Student\n";
        cout &lt;&lt; "4. Pay Fees\n";
        cout &lt;&lt; "5. Total Collection\n";
        cout &lt;&lt; "6. Exit\n";
        cout &lt;&lt; "Enter Choice: ";
        if (!(cin &gt;&gt; choice)) return 0;

        switch (choice) {
            case 1:
                cout &lt;&lt; "Enter Student ID: ";
                if (!(cin &gt;&gt; id)) return 0;
                cout &lt;&lt; "Enter Student Name: ";
                getline(cin &gt;&gt; ws, name);
                cout &lt;&lt; "Enter Total Fee: ";
                if (!(cin &gt;&gt; fee)) return 0;
                system.addStudent(id, name, fee);
                break;

            case 2:
                system.viewStudents();
                break;

            case 3:
                cout &lt;&lt; "Enter Student ID: ";
                if (!(cin &gt;&gt; id)) return 0;
                system.searchStudent(id);
                break;

            case 4:
                cout &lt;&lt; "Enter Student ID: ";
                if (!(cin &gt;&gt; id)) return 0;
                cout &lt;&lt; "Enter Payment Amount: ";
                if (!(cin &gt;&gt; fee)) return 0;
                system.payStudentFee(id, fee);
                break;

            case 5:
                system.totalCollection();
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
