#include "ArgumentParser.h"
#include <algorithm>

using namespace std;

// Parse all argc/argv into command, arguments, flags
void ArgumentParser::parse(int argc, char* argv[]) {
    // argv[0] = program name, argv[1] = command
    if (argc < 2) return;

    command = argv[1];

    for (int i = 2; i < argc; i++) {
        string token = argv[i];

        // If starts with -- or - it's a flag
        if (token.substr(0, 2) == "--" || token[0] == '-') {
            flags.push_back(token);
        } else {
            arguments.push_back(token);
        }
    }
}

// Get the command (init, add, commit, etc.)
string ArgumentParser::getCommand() const {
    return command;
}

// Get argument by index (default 0 = first argument)
string ArgumentParser::getArgument(int index) const {
    if (index < (int)arguments.size()) {
        return arguments[index];
    }
    return "";
}

// Check if a flag exists (e.g. --help, -m)
bool ArgumentParser::hasFlag(const string& flag) const {
    return find(flags.begin(), flags.end(), flag) != flags.end();
}

// Check if any argument exists
bool ArgumentParser::hasArgument() const {
    return !arguments.empty();
}

// Join all arguments (used for commit message with spaces)
string ArgumentParser::getJoinedArguments() const {
    string result;
    for (int i = 0; i < (int)arguments.size(); i++) {
        result += arguments[i];
        if (i != (int)arguments.size() - 1)
            result += " ";
    }
    return result;
}