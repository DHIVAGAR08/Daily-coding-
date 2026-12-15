
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
public:
    int id;
    string name;
    bool present;

    Student(int i, string n) {
        id = i;
        name = n;
        present = false;
    }

    void display() const {
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nAttendance: "
             << (present ? "Present" : "Absent") << "\n";
    }
};

int main() {
    vector<Student> students;
    int choice;
    int nextId = 1;

    do {
        cout << "\n===== ATTENDANCE MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. Mark Attendance";
        cout << "\n3. View Attendance";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            string name;

            cout << "Enter Student Name: ";
            cin >> ws;
            getline(cin, name);

            students.emplace_back(nextId++, name);
            cout << "Student added successfully!\n";
        }
        else if (choice == 2) {
            int id;
            char status;
            bool found = false;

            cout << "Enter Student ID: ";
            cin >> id;

            for (Student& s : students) {
                if (s.id == id) {
                    found = true;

                    cout << "Enter P for Present or A for Absent: ";
                    cin >> status;

                    if (status == 'P' || status == 'p') {
                        s.present = true;
                        cout << "Attendance marked Present!\n";
                    }
                    else if (status == 'A' || status == 'a') {
                        s.present = false;
                        cout << "Attendance marked Absent!\n";
                    }
                    else {
                        cout << "Invalid attendance status!\n";
                    }
                    break;
                }
            }

            if (!found) {
                cout << "Student not found!\n";
            }
        }
        else if (choice == 3) {
            if (students.empty()) {
                cout << "No student records found.\n";
            } else {
                for (const Student& s : students) {
                    s.display();
                }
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
