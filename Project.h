#pragma once
#include <vector>
#include "Task.h"

class Project {
private:
    string name;
    vector<Task*> tasks;

public:
    Project(string n);

    void addTask(Task* task);
    void showTasks();
    void removeTask(int index);

    vector<Task*>& getTasks();
};