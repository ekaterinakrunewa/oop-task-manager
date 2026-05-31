#include "FileManager.h"
#include "SimpleTask.h"

void FileManager::saveToFile(Project& project) {
    ofstream file("tasks.txt");

    vector<Task*>& tasks = project.getTasks();

    for (int i = 0; i < tasks.size(); i++) {
        file << tasks[i]->getTitle() << endl;
        file << tasks[i]->getDescription() << endl;
        file << tasks[i]->getDeadline() << endl;
        file << tasks[i]->getStatus() << endl;
    }

    file.close();
}

void FileManager::loadFromFile(Project& project) {

    ifstream file("tasks.txt");

    if (!file.is_open()) {
        return;
    }

    project.clearTasks();

    string title;
    string description;
    string deadline;
    string status;

    while (getline(file, title)) {

        getline(file, description);
        getline(file, deadline);
        getline(file, status);

        project.addTask(
            new SimpleTask(
                title,
                description,
                deadline,
                status
            )
        );
    }

    file.close();
}