#include <iostream>
#include "Project.h"
#include "SimpleTask.h"
#include "ImportantTask.h"
#include "FileManager.h"

using namespace std;

int main() {

    Project project("School Project");

    int choice;

    do {
        cout << "\n=== MENU ===" << endl;
        cout << "1. Add Simple Task" << endl;
        cout << "2. Add Important Task" << endl;
        cout << "3. Show Tasks" << endl;
        cout << "4. Remove Task" << endl;
        cout << "5. Save To File" << endl;
        cout << "6. Search Task" << endl;
        cout << "7. Change Status" << endl;
        cout << "0. Exit" << endl;
        cin >> choice;

        if (choice == 1) {
            string title, desc, deadline, status;

            cin.ignore();

            cout << "Title: ";
            getline(cin, title);

            cout << "Description: ";
            getline(cin, desc);

            cout << "Deadline: ";
            getline(cin, deadline);

            cout << "Status: ";
            getline(cin, status);
             project.addTask(new SimpleTask(title, desc, deadline, status));
        }

        else if (choice == 2) {
            string title, desc, deadline, status;
            int priority;

            cin.ignore();

            cout << "Title: ";
            getline(cin, title);

            cout << "Description: ";
            getline(cin, desc);

            cout << "Deadline: ";
            getline(cin, deadline);

            cout << "Status: ";
            getline(cin, status);
            cout << "Priority: ";
            cin >> priority;

            project.addTask(new ImportantTask(title, desc, deadline, status, priority));
        }

        else if (choice == 3) {
            project.showTasks();
        }

        else if (choice == 4) {
            int index;

            cout << "Task number: ";
            cin >> index;
             project.removeTask(index - 1);
        }

        else if (choice == 5) {
            FileManager::saveToFile(project);
            cout << "Saved successfully!" << endl;
        }

        else if (choice == 6) {
            string title;

            cin.ignore();
            cout << "Title: ";
            getline(cin, title);

            project.searchTask(title);
        }

        else if (choice == 7) {

            int index;
            string status;

            cout << "Task number: ";
            cin >> index;

            cin.ignore();

            cout << "New status (To Do / In Progress / Done): ";
            getline(cin, status);

            project.changeTaskStatus(index - 1, status);

            cout << "Status updated!" << endl;
        }

    } while (choice != 0);

    return 0;
}