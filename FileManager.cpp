#include "FileManager.h"
#include "SimpleTask.h"
#include "ImportantTask.h"

void FileManager::saveToFile(Project& project) {
    ofstream file("tasks.txt");

    vector<Task*>& tasks = project.getTasks();

    for (int i = 0; i < tasks.size(); i++) {
        ImportantTask* importantTask = dynamic_cast<ImportantTask*>(tasks[i]);

        if (importantTask) {
            file << "IMPORTANT" << endl;
            file << tasks[i]->getTitle() << endl;
            file << tasks[i]->getDescription() << endl;
            file << tasks[i]->getDeadline() << endl;
            file << tasks[i]->getStatus() << endl;
            file << importantTask->getPriority() << endl;
        }
        else {
            file << "SIMPLE" << endl;
            file << tasks[i]->getTitle() << endl;
            file << tasks[i]->getDescription() << endl;
            file << tasks[i]->getDeadline() << endl;
            file << tasks[i]->getStatus() << endl;
        }
    }

    file.close();
}

void FileManager::loadFromFile(Project& project) {

    ifstream file("tasks.txt");

    if (!file.is_open()) {
        return;
    }

    project.clearTasks();

    string line;

    while (getline(file, line)) {
        if (line.empty()) {
            continue;
        }

        if (line == "SIMPLE" || line == "IMPORTANT") {
            string title;
            string description;
            string deadline;
            string status;

            if (!getline(file, title) || title.empty()) {
                break;
            }

            if (!getline(file, description) ||
                !getline(file, deadline) ||
                !getline(file, status)) {
                break;
            }

            if (line == "IMPORTANT") {
                string priorityLine;

                if (!getline(file, priorityLine)) {
                    break;
                }

                int priority = stoi(priorityLine);
                project.addTask(
                    new ImportantTask(
                        title,
                        description,
                        deadline,
                        status,
                        priority
                    )
                );
            }
            else {
                project.addTask(
                    new SimpleTask(
                        title,
                        description,
                        deadline,
                        status
                    )
                );
            }
        }
        else {
            string title = line;
            string description;
            string deadline;
            string status;

            if (!getline(file, description) ||
                !getline(file, deadline) ||
                !getline(file, status)) {
                break;
            }

            project.addTask(
                new SimpleTask(
                    title,
                    description,
                    deadline,
                    status
                )
            );
        }
    }

    file.close();
}