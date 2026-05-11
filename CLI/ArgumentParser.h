#ifndef ARGUMENTPARSER_H
#define ARGUMENTPARSER_H

#include <string>
#include <vector>

class ArgumentParser {
private:
    std::string command;
    std::vector<std::string> arguments;
    std::vector<std::string> flags;

public:
    // Parse argc/argv from main
    void parse(int argc, char* argv[]);

    // Getters
    std::string getCommand() const;
    std::string getArgument(int index = 0) const;
    bool hasFlag(const std::string& flag) const;
    bool hasArgument() const;

    // Join all arguments into one string (for commit message)
    std::string getJoinedArguments() const;
};

#endif