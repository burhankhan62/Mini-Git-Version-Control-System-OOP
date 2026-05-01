#include "Helpers.h"
#include <sstream>
#include <ctime>

using namespace std;

// 🔹 Join CLI arguments into one string
string Helpers::joinArgs(int argc, char* argv[], int start) {
    string result;

    for (int i = start; i < argc; i++) {
        result += argv[i];
        if (i != argc - 1)
            result += " ";
    }

    return result;
}

// 🔹 Get current time (for commit/log later)
string Helpers::getCurrentTime() {
    time_t now = time(0);
    return to_string(now);
}