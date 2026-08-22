#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

int main() {
    vector<string> tasks;
    int choice;

    // Load tasks from file
    ifstream infile("tasks.txt");
    string task;

    while (getline(infile, task)) {
        tasks.push_back(task);
    }
    infile.close();

    do {
        cout << "\\n==== TO-DO LIST ====\\n";
        cout << "1. Add Task\\n";
        cout << "2. View Tasks\\n";
        cout << "3. Delete Task\\n";
        cout << "4. Save Tasks\\n";
        cout << "5. Exit\\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {

            case 1: {
                cin.ignore();
                string newTask;

                cout << "Enter task: ";
                getline(cin, newTask);

                tasks.push_back(newTask);

                cout << "Task added!\\n";
                break;
            }

            case 2: {
                if (tasks.empty()) {
                    cout << "No tasks available.\\n";
                } else {
                    cout << "\\n--- TO-DO LIST ---\\n";

                    for (int i = 0; i < tasks.size(); i++) {
                        cout << i + 1 << ". " << tasks[i] << endl;
                    }
                }
                break;
            }

            case 3: {
                if (tasks.empty()) {
                    cout << "No tasks to delete.\\n";
                    break;
                }

                cout << "\\n--- TO-DO LIST ---\\n";
                for (int i = 0; i < tasks.size(); i++) {
                    cout << i + 1 << ". " << tasks[i] << endl;
                }

                int num;
                cout << "Enter task number to delete: ";
                cin >> num;

                if (num >= 1 && num <= tasks.size()) {
                    tasks.erase(tasks.begin() + (num - 1));
                    cout << "Task deleted!\\n";
                } else {
                    cout << "Invalid number.\\n";
                }
                break;
            }

            case 4: {
                ofstream outfile("tasks.txt");

                for (string t : tasks) {
                    outfile << t << endl;
                }

                outfile.close();
                cout << "Tasks saved!\\n";
                break;
            }

            case 5: {
                ofstream outfile("tasks.txt");

                for (string t : tasks) {
                    outfile << t << endl;
                }

                outfile.close();
                cout << "Goodbye! Tasks saved automatically.\\n";
                break;
            }

            default:
                cout << "Invalid choice.\\n";
        }

    } while(choice != 5);

    return 0;
}