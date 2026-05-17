#include "SimpleTask.h"

SimpleTask::SimpleTask(string t, string d, string dl, string s)
    : Task(t, d, dl, s) {
}

void SimpleTask::display() {
    cout << "Simple Task" << endl;
    cout << "Title: " << title << endl;
    cout << "Description: " << description << endl;
    cout << "Deadline: " << deadline << endl;
    cout << "Status: " << status << endl;
}