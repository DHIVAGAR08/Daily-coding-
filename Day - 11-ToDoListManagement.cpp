
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Task {
public:
    int id;
    string description;
    bool completed;

    Task(int i, string d) {
        id = i;
        description = d;
        completed = false;
    }

    void display() {
        cout << "\nTask ID: " << id;
        cout << "\nDescription: " << description;
        cout << "\nStatus: "
             << (completed ? "Completed" : "Pending");
        cout << "\n";
    }
};

int main() {
    vector<Task> tasks;
    int choice;
    int nextId = 1;

    do {
        cout << "\n===== TO-DO LIST MANAGEMENT =====";
        cout << "\n1. Add Task";
        cout << "\n2. View Tasks";
        cout << "\n3. Mark Task as Completed";
        cout << "\n4. Delete Task";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            string description;

            cout << "Enter task description: ";
            cin >> ws;
            getline(cin, description);

            tasks.emplace_back(nextId++, description);
            cout << "Task added successfully!\n";
        }
        else if (choice == 2) {
            if (tasks.empty()) {
                cout << "No tasks available.\n";
            } else {
                for (const Task& task : tasks) {
                    task.display();
                }
            }
        }
        else if (choice == 3) {
            int id;
            bool found = false;

            cout << "Enter Task ID: ";
            cin >> id;

            for (Task& task : tasks) {
                if (task.id == id) {
                    task.completed = true;
                    cout << "Task marked as completed!\n";
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Task not found!\n";
            }
        }
        else if (choice == 4) {
            int id;
            bool found = false;

            cout << "Enter Task ID to delete: ";
            cin >> id;

            for (auto it = tasks.begin(); it != tasks.end(); ++it) {
                if (it->id == id) {
                    tasks.erase(it);
                    cout << "Task deleted successfully!\n";
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Task not found!\n";
            }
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
