
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
public:
    int id;
    string name;
    float marks;

    Student(int i, string n, float m) {
        id = i;
        name = n;
        marks = m;
    }

    void display() {
        cout << "\nStudent ID: " << id;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks;
        cout << "\nGrade: "
             << (marks >= 90 ? "A" :
                 marks >= 75 ? "B" :
                 marks >= 50 ? "C" : "Fail");
        cout << "\n----------------------\n";
    }
};

int main() {
    vector<Student> students;
    int choice, id;
    string name;
    float marks;

    do {
        cout << "\n===== STUDENT MANAGEMENT =====";
        cout << "\n1. Add Student";
        cout << "\n2. View Students";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter ID: ";
            cin >> id;

            cout << "Enter Name: ";
            cin >> ws;
            getline(cin, name);

            cout << "Enter Marks: ";
            cin >> marks;

            if (marks < 0 || marks > 100) {
                cout << "Invalid Marks!\n";
                continue;
            }

            students.emplace_back(id, name, marks);
            cout << "Student Added Successfully!\n";
        }
        else if (choice == 2) {
            for (auto &s : students)
                s.display();
        }
        else if (choice == 3) {
            cout << "Enter Student ID: ";
            cin >> id;

            bool found = false;

            for (auto &s : students) {
                if (s.id == id) {
                    s.display();
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Student Not Found!\n";
        }

    } while (choice != 4);

    cout << "Application Closed.\n";
    return 0;
}
