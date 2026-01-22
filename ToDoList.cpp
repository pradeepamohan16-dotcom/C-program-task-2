#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> tasks;
    vector<bool> completed;
    int choice;
    string task;

    cout << "🎉 Welcome to Fun To-Do List! 🎉\n";

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Add Task\n";
        cout << "2. Mark Task Completed\n";
        cout << "3. Show All Tasks\n";
        cout << "4. Show Pending Tasks\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // clear newline

        switch(choice) {
            case 1:
                cout << "Enter Task: ";
                getline(cin, task);
                tasks.push_back(task);
                completed.push_back(false);
                cout << "✅ Task added! Keep it up! 💪\n";
                break;

            case 2:
                if(tasks.empty()) {
                    cout << "⚠️ No tasks available!\n";
                    break;
                }
                int tnum;
                cout << "Enter Task Number to mark as completed: ";
                cin >> tnum;
                if(tnum >= 1 && tnum <= tasks.size()) {
                    completed[tnum-1] = true;
                    cout << "🎉 Awesome! Task completed! 🌟\n";
                } else {
                    cout << "❌ Invalid task number!\n";
                }
                break;

            case 3:
                if(tasks.empty()) {
                    cout << "⚠️ No tasks available!\n";
                    break;
                }
                cout << "\n📋 ALL TASKS 📋\n";
                for(int i = 0; i < tasks.size(); i++) {
                    cout << i+1 << ". " << tasks[i];
                    if(completed[i])
                        cout << " ✅ [Completed]";
                    else
                        cout << " ⏳ [Pending]";
                    cout << endl;
                }
                break;

            case 4:
                cout << "\n⏳ PENDING TASKS ⏳\n";
                for(int i = 0; i < tasks.size(); i++) {
                    if(!completed[i])
                        cout << i+1 << ". " << tasks[i] << " ⏳" << endl;
                }
                break;

            case 5:
                cout << "👋 Bye! Stay productive and happy! 🌈\n";
                break;

            default:
                cout << "❌ Invalid choice! Try again.\n";
        }

    } while(choice != 5);

    return 0;
}