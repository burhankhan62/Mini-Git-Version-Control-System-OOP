#ifndef HELPERS_H
#define HELPERS_H

#include <string>
#include <vector>

class Helpers {
public:
    static std::string joinArgs(int argc, char* argv[], int start);
    static std::string getCurrentTime();
};

#endif