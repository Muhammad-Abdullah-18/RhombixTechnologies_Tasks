#include <iostream>
using namespace std;

const int MAX_TASKS = 100;

struct Task {
    char description[100];
    bool completed;
};

int main() {
    Task tasks[MAX_TASKS];
    int taskCount = 0;
    int choice;

    do {
        cout << "\n=====================================\n";
        cout << "   Welcome to your todo list champ.      \n";
        cout << "=====================================\n";
        cout << "            Main Menu\n";
        cout << "-------------------------------------\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Exit\n";
        cout << "-------------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // clear newline before getline

        if (choice == 1) {
            if (taskCount < MAX_TASKS) {
                cout << "\nEnter task description: ";
                cin.getline(tasks[taskCount].description, 100); // supports spaces
                tasks[taskCount].completed = false;
                taskCount++;
                cout << "\nTask added successfully!\n";
            } else {
                cout << "\nTask list is full!\n";
            }
        }
        else if (choice == 2) {
            cout << "\n========== CURRENT TASKS ==========\n";
            if (taskCount == 0) {
                cout << "No tasks available.\n";
            } else {
                for (int i = 0; i < taskCount; i++) {
                    cout << i + 1 << ". " << tasks[i].description
                         << " [" << (tasks[i].completed ? "Completed" : "Pending") << "]\n";
                }
            }
            cout << "====================================\n";
        }
        else if (choice == 3) {
            if (taskCount == 0) {
                cout << "\nNo tasks to mark as completed.\n";
            } else {
                int taskNumber;
                cout << "\nEnter task number to mark as completed: ";
                cin >> taskNumber;
                cin.ignore(); // clear newline

                if (taskNumber > 0 && taskNumber <= taskCount) {
                    if (!tasks[taskNumber - 1].completed) {
                        tasks[taskNumber - 1].completed = true;
                        cout << "\nTask marked as completed!\n";
                    } else {
                        cout << "\nTask is already completed.\n";
                    }
                } else {
                    cout << "\nInvalid task number!\n";
                }
            }
        }
        else if (choice == 4) {
            cout << "\nExiting program. Goodbye!\n";
        }
        else {
            cout << "\nInvalid choice. Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}