#include <iostream>
#include <limits>
#include "Project.h"
#include "SimpleTask.h"
#include "ImportantTask.h"
#include "FileManager.h"

using namespace std;

int main() {

    Project project("School Project");

    FileManager::loadFromFile(project);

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
        cout << "8. Edit Task" << endl;
        cout << "9. Filter By Status" << endl;
        cout << "10. Load From File" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (!cin) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a number." << endl;
            continue;
        }

        if (choice == 1) {
            string title, desc, deadline, status;

            cin.ignore();

            cout << "Title: ";
            getline(cin, title);

            if (title.empty()) {
                cout << "Title cannot be empty!" << endl;
                continue;
            }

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

            if (title.empty()) {
                cout << "Title cannot be empty!" << endl;
                continue;
            }

            cout << "Description: ";
            getline(cin, desc);

            cout << "Deadline: ";
            getline(cin, deadline);

            cout << "Status: ";
            getline(cin, status);
            cout << "Priority: ";
            cin >> priority;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (!cin || priority < 1 || priority > 10) {
                cin.clear();
                cout << "Priority must be between 1 and 10!" << endl;
                continue;
            }

            project.addTask(new ImportantTask(title, desc, deadline, status, priority));
        }

        else if (choice == 3) {
            project.showTasks();
        }

        else if (choice == 4) {
            int index;

            cout << "Task number: ";
            cin >> index;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (index < 1) {
                cout << "Invalid task number!" << endl;
            }
            else {
                project.removeTask(index - 1);
            }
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
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "New status (To Do / In Progress / Done): ";
            getline(cin, status);

            if (index < 1 || !project.changeTaskStatus(index - 1, status)) {
                cout << "Invalid task number!" << endl;
            }
            else {
                cout << "Status updated!" << endl;
            }
        }

        else if (choice == 8) {
            int index;
            string title;
            string description;
            string deadline;

            cout << "Task number: ";
            cin >> index;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "New title: ";
            getline(cin, title);

            cout << "New description: ";
            getline(cin, description);

            cout << "New deadline: ";
            getline(cin, deadline);

            if (index < 1 || !project.editTask(index - 1, title, description, deadline)) {
                cout << "Invalid task number!" << endl;
            }
            else {
                cout << "Task updated successfully!" << endl;
            }
        }

        else if (choice == 9) {

            string status;

            cin.ignore();

            cout << "Enter status (To Do / In Progress / Done): ";
            getline(cin, status);

            project.filterByStatus(status);
        }

        else if (choice == 10) {

            FileManager::loadFromFile(project);

            cout << "Tasks loaded!" << endl;
        }
        else if (choice != 0) {
            cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 0);

    cout << "Goodbye!" << endl;
    return 0;
}