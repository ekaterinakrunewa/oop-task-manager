#pragma once
#include <iostream>
#include <string>

using namespace std;

class Task {
protected:
    string title;
    string description;
    string deadline;
    string status;
public:
    Task(string t, string d, string dl, string s);

    virtual void display() = 0;

    string getTitle();
    string getDescription();
    string getDeadline();
    string getStatus();

    virtual ~Task() {}

    void setStatus(string newStatus);
    void editTask(string t, string d, string dl);
};