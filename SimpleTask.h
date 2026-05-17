#pragma once
#include "Task.h"

class SimpleTask : public Task {
public:
    SimpleTask(string t, string d, string dl, string s);

    void display() override;
};