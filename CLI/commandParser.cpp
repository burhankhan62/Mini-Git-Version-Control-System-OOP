#include "commandParser.h"
#include <iostream>
#include <sstream>

using namespace std;

void commandparser::parse(string input) {
    command = "";
    argument = "";

    stringstream ss(input);
    ss >> command;

    // Everything after the command is the argument
    if (getline(ss, argument)) {
        // Remove leading space
        if (!argument.empty() && argument[0] == ' ') {
            argument = argument.substr(1);
        }
    }
}

string commandparser::getCommand() const {
    return command;
}

string commandparser::getArgument() const {
    return argument;
}