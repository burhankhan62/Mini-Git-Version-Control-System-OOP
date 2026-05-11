#ifndef CLI_H
#define CLI_H

#include "ArgumentParser.h"
#include "commandParser.h"

class CLI {
private:
    ArgumentParser argParser;

    // Internal helpers
    void showHelp() const;
    void showUnknownCommand(const std::string& cmd) const;

public:
    // Run from main() with argc/argv
    void run(int argc, char* argv[]);
};

#endif