
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name;
    int age;
    string problem;

    Patient(int i, string n, int a, string p) {
        id = i;
        name = n;
        age = a;
        problem = p;
    }

    void display() {
        cout << "\nPatient ID: " << id;
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nProblem: " << problem << "\n";
    }
};

int main() {
    vector<Patient> patients;
    int choice;

    do {
        cout << "\n===== HOSPITAL MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Patient";
        cout << "\n2. View Patients";
        cout << "\n3. Search Patient";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, age;
            string name, problem;

            cout << "Enter Patient ID: ";
            cin >> id;

            cout << "Enter Name: ";
            cin >> ws;
            getline(cin, name);

            cout << "Enter Age: ";
            cin >> age;

            cout << "Enter Problem: ";
            cin >> ws;
            getline(cin, problem);

            patients.emplace_back(id, name, age, problem);
            cout << "Patient added successfully!\n";
        }
        else if (choice == 2) {
            if (patients.empty()) {
                cout << "No patient records found.\n";
            } else {
                for (const Patient& p : patients) {
                    p.display();
                }
            }
        }
        else if (choice == 3) {
            int searchId;
            bool found = false;

            cout << "Enter Patient ID to search: ";
            cin >> searchId;

            for (const Patient& p : patients) {
                if (p.id == searchId) {
                    p.display();
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Patient not found.\n";
            }
        }
        else if (choice == 4) {
            cout << "Thank you!\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
