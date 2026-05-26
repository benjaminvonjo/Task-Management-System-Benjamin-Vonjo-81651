#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include <iostream>
#include <vector>
#include "Task.h"

using namespace std;

class TaskManager {
private:
    vector<Task> tasks;

public:
    // Functions
    void addTask();
    void viewTasks();
    void searchTaskByID();
    void updateTask();
    void deleteTask();
    void markTaskCompleted();
};

#endif
