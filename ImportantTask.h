#pragma once
#include "Task.h"

class ImportantTask : public Task {
private:
    int priorityLevel;

public:
    ImportantTask(string t, string d, string dl, string s, int p);

    void display() override;
    int getPriority() const;
};