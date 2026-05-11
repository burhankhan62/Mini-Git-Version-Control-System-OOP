#ifndef COMMANDPARSER_H
#define COMMANDPARSER_H

#include <string>

class commandparser {
public:
    // Parse a raw string input into command + argument
    void parse(std::string input);

    // Getters
    std::string getCommand() const;
    std::string getArgument() const;

private:
    std::string command;
    std::string argument;
};

#endif