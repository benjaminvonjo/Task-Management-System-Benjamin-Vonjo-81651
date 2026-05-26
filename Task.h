#ifndef TASK_H
#define TASK_H

#include <iostream>
using namespace std;

class Task {
private:
    int taskID;
    string title;
    string description;
    string deadline;
    string priority;
    string status;

public:
    // Default Constructor
    Task();

    // Parameterized Constructor
    Task(int id, string t, string desc,
         string dead, string prio, string stat);

    // Setter Functions
    void setTaskID(int id);
    void setTitle(string t);
    void setDescription(string desc);
    void setDeadline(string dead);
    void setPriority(string prio);
    void setStatus(string stat);

    // Getter Functions
    int getTaskID();
    string getTitle();
    string getDescription();
    string getDeadline();
    string getPriority();
    string getStatus();

    // Display Function
    void displayTask();
};

#endif
