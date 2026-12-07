
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class Employee {
public:
    int id;
    string name;
    string department;
    double salary;

    Employee(int i, string n, string d, double s) {
        id = i;
        name = n;
        department = d;
        salary = s;
    }

    void display() const {
        cout << left << setw(8) << id
             << setw(20) << name
             << setw(18) << department
             << "Rs. " << fixed << setprecision(2)
             << salary << endl;
    }
};

class EmployeeManager {
private:
    vector<Employee> employees;

public:
    void addEmployee() {
        int id;
        string name, department;
        double salary;

        cout << "Enter Employee ID: ";
        cin >> id;

        for (const auto &e : employees) {
            if (e.id == id) {
                cout << "Employee ID Already Exists!\n";
                return;
            }
        }

        cout << "Enter Employee Name: ";
        cin >> ws;
        getline(cin, name);

        cout << "Enter Department: ";
        getline(cin, department);

        cout << "Enter Salary: ";
        cin >> salary;

        if (salary < 0) {
            cout << "Invalid Salary!\n";
            return;
        }

        employees.emplace_back(
            id, name, department, salary
        );

        cout << "Employee Added Successfully!\n";
    }

    void viewEmployees() const {
        if (employees.empty()) {
            cout << "No Employee Records Found!\n";
            return;
        }

        cout << "\nID      Name                Department        Salary\n";
        cout << "-------------------------------------------------------\n";

        for (const auto &e : employees) {
            e.display();
        }
    }

    void searchEmployee() const {
        int id;

        cout << "Enter Employee ID: ";
        cin >> id;

        for (const auto &e : employees) {
            if (e.id == id) {
                cout << "\nEmployee Found:\n";
                e.display();
                return;
            }
        }

        cout << "Employee Not Found!\n";
    }

    void updateSalary() {
        int id;
        double newSalary;

        cout << "Enter Employee ID: ";
        cin >> id;

        for (auto &e : employees) {
            if (e.id == id) {
                cout << "Enter New Salary: ";
                cin >> newSalary;

                if (newSalary < 0) {
                    cout << "Invalid Salary!\n";
                    return;
                }

                e.salary = newSalary;
                cout << "Salary Updated Successfully!\n";
                return;
            }
        }

        cout << "Employee Not Found!\n";
    }

    void deleteEmployee() {
        int id;

        cout << "Enter Employee ID: ";
        cin >> id;

        for (auto it = employees.begin();
             it != employees.end(); ++it) {

            if (it->id == id) {
                employees.erase(it);
                cout << "Employee Deleted Successfully!\n";
                return;
            }
        }

        cout << "Employee Not Found!\n";
    }
};

int main() {
    EmployeeManager manager;
    int choice;

    do {
        cout << "\n===== EMPLOYEE MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Employee";
        cout << "\n2. View Employees";
        cout << "\n3. Search Employee";
        cout << "\n4. Update Salary";
        cout << "\n5. Delete Employee";
        cout << "\n6. Exit";
        cout << "\nEnter Choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                manager.addEmployee();
                break;

            case 2:
                manager.viewEmployees();
                break;

            case 3:
                manager.searchEmployee();
                break;

            case 4:
                manager.updateSalary();
                break;

            case 5:
                manager.deleteEmployee();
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
