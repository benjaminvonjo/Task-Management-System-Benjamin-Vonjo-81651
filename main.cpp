#include <iostream>
#include "TaskManager.h"

using namespace std;

int main() {

    TaskManager manager;

    int choice;

    do {

        cout << "\n========== TASK MANAGEMENT SYSTEM ==========" << endl;

        cout << "1. Add Task" << endl;
        cout << "2. View Tasks" << endl;
        cout << "3. Search Task By ID" << endl;
        cout << "4. Update Task" << endl;
        cout << "5. Delete Task" << endl;
        cout << "6. Mark Task Completed" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                manager.addTask();
                break;

            case 2:
                manager.viewTasks();
                break;

            case 3:
                 manager.searchTaskByID();
               break;

            case 4:
                manager.updateTask();
               break;

            case 5:
                manager.deleteTask();
               break;

            case 6:
               manager.markTaskCompleted();
              break;

            case 7:
                cout << "\nExiting Program..." << endl;
                break;

            default:
                cout << "\nInvalid Choice." << endl;
        }

    } while(choice != 7);

    return 0;
}
