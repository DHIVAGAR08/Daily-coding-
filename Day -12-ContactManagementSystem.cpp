
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Contact {
public:
    int id;
    string name;
    string phone;
    string email;

    Contact(int i, string n, string p, string e) {
        id = i;
        name = n;
        phone = p;
        email = e;
    }

    void display() const {
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nPhone: " << phone;
        cout << "\nEmail: " << email << "\n";
    }
};

int main() {
    vector<Contact> contacts;
    int choice;
    int nextId = 1;

    do {
        cout << "\n===== CONTACT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Contact";
        cout << "\n2. View Contacts";
        cout << "\n3. Search Contact";
        cout << "\n4. Update Contact";
        cout << "\n5. Delete Contact";
        cout << "\n6. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            string name, phone, email;

            cout << "Enter Name: ";
            cin >> ws;
            getline(cin, name);

            cout << "Enter Phone: ";
            getline(cin, phone);

            cout << "Enter Email: ";
            getline(cin, email);

            contacts.emplace_back(nextId++, name, phone, email);
            cout << "Contact added successfully!\n";
        }
        else if (choice == 2) {
            if (contacts.empty()) {
                cout << "No contacts available.\n";
            } else {
                for (const Contact& c : contacts) {
                    c.display();
                }
            }
        }
        else if (choice == 3) {
            int id;
            bool found = false;

            cout << "Enter Contact ID: ";
            cin >> id;

            for (const Contact& c : contacts) {
                if (c.id == id) {
                    c.display();
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Contact not found!\n";
        }
        else if (choice == 4) {
            int id;
            bool found = false;

            cout << "Enter Contact ID to update: ";
            cin >> id;

            for (Contact& c : contacts) {
                if (c.id == id) {
                    cout << "Enter New Name: ";
                    cin >> ws;
                    getline(cin, c.name);

                    cout << "Enter New Phone: ";
                    getline(cin, c.phone);

                    cout << "Enter New Email: ";
                    getline(cin, c.email);

                    cout << "Contact updated successfully!\n";
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Contact not found!\n";
        }
        else if (choice == 5) {
            int id;
            bool found = false;

            cout << "Enter Contact ID to delete: ";
            cin >> id;

            for (auto it = contacts.begin(); it != contacts.end(); ++it) {
                if (it->id == id) {
                    contacts.erase(it);
                    cout << "Contact deleted successfully!\n";
                    found = true;
                    break;
                }
            }

            if (!found) cout << "Contact not found!\n";
        }
        else if (choice == 6) {
            cout << "Thank you!\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}
