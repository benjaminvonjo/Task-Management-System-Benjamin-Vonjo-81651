
#include "Task.h"

// Default Constructor
Task::Task() {
    taskID = 0;
    title = "";
    description = "";
    deadline = "";
    priority = "";
    status = "Pending";
}

// Parameterized Constructor
Task::Task(int id, string t, string desc,
           string dead, string prio, string stat) {

    taskID = id;
    title = t;
    description = desc;
    deadline = dead;
    priority = prio;
    status = stat;
}

// Setter Functions
void Task::setTaskID(int id) {
    taskID = id;
}

void Task::setTitle(string t) {
    title = t;
}

void Task::setDescription(string desc) {
    description = desc;
}

void Task::setDeadline(string dead) {
    deadline = dead;
}

void Task::setPriority(string prio) {
    priority = prio;
}

void Task::setStatus(string stat) {
    status = stat;
}

// Getter Functions
int Task::getTaskID() {
    return taskID;
}

string Task::getTitle() {
    return title;
}

string Task::getDescription() {
    return description;
}

string Task::getDeadline() {
    return deadline;
}

string Task::getPriority() {
    return priority;
}

string Task::getStatus() {
    return status;
}

// Display Function
void Task::displayTask() {

    cout << "\n===== TASK DETAILS =====" << endl;

    cout << "Task ID: " << taskID << endl;
    cout << "Title: " << title << endl;
    cout << "Description: " << description << endl;
    cout << "Deadline: " << deadline << endl;
    cout << "Priority: " << priority << endl;
    cout << "Status: " << status << endl;
}
