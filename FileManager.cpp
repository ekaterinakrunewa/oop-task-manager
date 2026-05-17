#include "FileManager.h"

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