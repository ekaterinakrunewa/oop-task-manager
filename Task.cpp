#include "Task.h"

Task::Task(string t, string d, string dl, string s) {
    title = t;
    description = d;
    deadline = dl;
    status = s;
}

string Task::getTitle() {
    return title;
}

string Task::getDescription() {
    return description;
}

string Task::getDeadline() {
    return deadline;
}

string Task::getStatus() {
    return status;
}

void Task::setStatus(string newStatus) {
    status = newStatus;
}

void Task::editTask(string t, string d, string dl) {
    title = t;
    description = d;
    deadline = dl;
}