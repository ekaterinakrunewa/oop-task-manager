#include "ImportantTask.h"

ImportantTask::ImportantTask(string t, string d, string dl, string s, int p)
    : Task(t, d, dl, s) {

    priorityLevel = p;
}

void ImportantTask::display() {
    cout << "Important Task" << endl;
    cout << "Title: " << title << endl;
    cout << "Description: " << description << endl;
    cout << "Deadline: " << deadline << endl;
    cout << "Status: " << status << endl;
    cout << "Priority: " << priorityLevel << endl;
}

int ImportantTask::getPriority() const {
    return priorityLevel;
}