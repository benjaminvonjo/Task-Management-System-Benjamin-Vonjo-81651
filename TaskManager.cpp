
#include "TaskManager.h"

// Function to Add Task
void TaskManager::addTask() {

    int id;
    string title;
    string description;
    string deadline;
    string priority;
    string status;

    cout << "\n===== ADD NEW TASK =====" << endl;

    cout << "Enter Task ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Description: ";
    getline(cin, description);

    cout << "Enter Deadline: ";
    getline(cin, deadline);

    cout << "Enter Priority (Low/Medium/High): ";
    getline(cin, priority);

    status = "Pending";

    // Create Task Object
    Task newTask(
        id,
        title,
        description,
        deadline,
        priority,
        status
    );

    // Store in Vector
    tasks.push_back(newTask);

    cout << "\nTask Added Successfully." << endl;
}

// Function to View All Tasks
void TaskManager::viewTasks() {

    if(tasks.empty()) {

        cout << "\nNo Tasks Available." << endl;
        return;
    }

    cout << "\n===== ALL TASKS =====" << endl;

    for(int i = 0; i < tasks.size(); i++) {

        tasks[i].displayTask();
    }
}

// Function to Search Task By ID
void TaskManager::searchTaskByID() {

    int searchID;
    bool found = false;

    cout << "\nEnter Task ID to Search: ";
    cin >> searchID;

    for(int i = 0; i < tasks.size(); i++) {

        if(tasks[i].getTaskID() == searchID) {

            cout << "\n===== TASK FOUND =====" << endl;

            tasks[i].displayTask();

            found = true;
            break;
        }
    }

    if(!found) {

        cout << "\nTask Not Found." << endl;
    }
}

// Function to Update Task
void TaskManager::updateTask() {

    int updateID;
    bool found = false;

    cout << "\nEnter Task ID to Update: ";
    cin >> updateID;

    cin.ignore();

    for(int i = 0; i < tasks.size(); i++) {

        if(tasks[i].getTaskID() == updateID) {

            string newTitle;
            string newDescription;
            string newDeadline;
            string newPriority;
            string newStatus;

            cout << "\n===== UPDATE TASK =====" << endl;

            cout << "Enter New Title: ";
            getline(cin, newTitle);

            cout << "Enter New Description: ";
            getline(cin, newDescription);

            cout << "Enter New Deadline: ";
            getline(cin, newDeadline);

            cout << "Enter New Priority: ";
            getline(cin, newPriority);

            cout << "Enter New Status (Pending/Completed): ";
            getline(cin, newStatus);

            // Update Values
            tasks[i].setTitle(newTitle);
            tasks[i].setDescription(newDescription);
            tasks[i].setDeadline(newDeadline);
            tasks[i].setPriority(newPriority);
            tasks[i].setStatus(newStatus);

            cout << "\nTask Updated Successfully." << endl;

            found = true;
            break;
        }
    }

    if(!found) {

        cout << "\nTask Not Found." << endl;
    }
}

// Function to Delete Task
void TaskManager::deleteTask() {

    int deleteID;
    bool found = false;

    cout << "\nEnter Task ID to Delete: ";
    cin >> deleteID;

    for(int i = 0; i < tasks.size(); i++) {

        if(tasks[i].getTaskID() == deleteID) {

            // Delete Task from Vector
            tasks.erase(tasks.begin() + i);

            cout << "\nTask Deleted Successfully." << endl;

            found = true;
            break;
        }
    }

    if(!found) {

        cout << "\nTask Not Found." << endl;
    }
}

// Function to Mark Task as Completed
void TaskManager::markTaskCompleted() {

    int completeID;
    bool found = false;

    cout << "\nEnter Task ID to Mark as Completed: ";
    cin >> completeID;

    for(int i = 0; i < tasks.size(); i++) {

        if(tasks[i].getTaskID() == completeID) {

            tasks[i].setStatus("Completed");

            cout << "\nTask Marked as Completed." << endl;

            found = true;
            break;
        }
    }

    if(!found) {

        cout << "\nTask Not Found." << endl;
    }
}
