#include "Project.h"

Project::Project(string n) {
    name = n;
}

void Project::addTask(Task* task) {
    tasks.push_back(task);
}

void Project::showTasks() {
    for (int i = 0; i < tasks.size(); i++) {
        cout << "Task #" << i + 1 << endl;
        tasks[i]->display();
        cout << endl;
    }
}
void Project::removeTask(int index) {
    if (index >= 0 && index < tasks.size()) {
        delete tasks[index];
        tasks.erase(tasks.begin() + index);
    }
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

void Project::changeTaskStatus(int index, string status) {
    if (index >= 0 && index < tasks.size()) {
        tasks[index]->setStatus(status);
    }
}