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
    void searchTask(string title);

    vector<Task*>& getTasks();

    bool changeTaskStatus(int index, string status);
    bool editTask(int index, string t, string d, string dl);
    void clearTasks();
    void filterByStatus(string status);
};