#pragma once
#include <fstream>
#include "Project.h"

class FileManager {
public:
    static void saveToFile(Project& project);
    static void loadFromFile(Project& project);
};