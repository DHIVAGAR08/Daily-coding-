
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Appointment {
public:
    int id;
    string patientName;
    string doctorName;
    string date;

    Appointment(int i, string p, string d, string dt) {
        id = i;
        patientName = p;
        doctorName = d;
        date = dt;
    }

    void display() const {
        cout << "\nAppointment ID: " << id;
        cout << "\nPatient Name: " << patientName;
        cout << "\nDoctor Name: " << doctorName;
        cout << "\nDate: " << date << "\n";
    }
};

int main() {
    vector<Appointment> appointments;
    int choice;
    int nextId = 1;

    do {
        cout << "\n===== HOSPITAL APPOINTMENT SYSTEM =====";
        cout << "\n1. Book Appointment";
        cout << "\n2. View Appointments";
        cout << "\n3. Search Appointment";
        cout << "\n4. Cancel Appointment";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            string patient, doctor, date;

            cout << "Enter Patient Name: ";
            cin >> ws;
            getline(cin, patient);

            cout << "Enter Doctor Name: ";
            getline(cin, doctor);

            cout << "Enter Appointment Date: ";
            getline(cin, date);

            appointments.emplace_back(nextId++, patient, doctor, date);
            cout << "Appointment booked successfully!\n";
        }
        else if (choice == 2) {
            if (appointments.empty()) {
                cout << "No appointments available.\n";
            } else {
                for (const Appointment& a : appointments) {
                    a.display();
                }
            }
        }
        else if (choice == 3) {
            int id;
            bool found = false;

            cout << "Enter Appointment ID: ";
            cin >> id;

            for (const Appointment& a : appointments) {
                if (a.id == id) {
                    a.display();
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Appointment not found!\n";
        }
        else if (choice == 4) {
            int id;
            bool found = false;

            cout << "Enter Appointment ID to cancel: ";
            cin >> id;

            for (auto it = appointments.begin();
                 it != appointments.end(); ++it) {
                if (it->id == id) {
                    appointments.erase(it);
                    cout << "Appointment cancelled successfully!\n";
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Appointment not found!\n";
        }
        else if (choice == 5) {
            cout << "Thank you!\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
