#include "Project.h"

Project::Project(string n) {
    name = n;
}

void Project::addTask(Task* task) {
    tasks.push_back(task);
}

void Project::showTasks() {
    if (tasks.empty()) {
        cout << "No tasks available." << endl;
        return;
    }

    for (int i = 0; i < tasks.size(); i++) {
        cout << "------------------------" << endl;
        cout << "Task #" << i + 1 << endl;
        tasks[i]->display();
    }
    cout << "------------------------" << endl;
}
void Project::removeTask(int index) {
    if (index >= 0 && index < tasks.size()) {
        delete tasks[index];
        tasks.erase(tasks.begin() + index);
    }
}

void Project::clearTasks() {
    for (Task* task : tasks) {
        delete task;
    }
    tasks.clear();
}

vector<Task*>& Project::getTasks() {
    return tasks;
}

void Project::searchTask(string title) {
    bool found = false;

    for (Task* task : tasks) {
        if (task->getTitle() == title) {
            task->display();
            found = true;
        }
    }

    if (!found) {
        cout << "Task not found!" << endl;
    }
}

bool Project::changeTaskStatus(int index, string status) {
    if (index >= 0 && index < tasks.size()) {
        tasks[index]->setStatus(status);
        return true;
    }
    return false;
}

bool Project::editTask(int index, string t, string d, string dl) {
    if (index >= 0 && index < tasks.size()) {
        tasks[index]->editTask(t, d, dl);
        return true;
    }
    return false;
}

void Project::filterByStatus(string status) {
    bool found = false;
    for (Task* task : tasks) {

        if (task->getStatus() == status) {
            task->display();
            cout << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "No tasks with this status found!" << endl;
    }
}