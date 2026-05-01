#ifndef COMMITCOMMAND_H
#define COMMITCOMMAND_H

#include "Command.h"
#include "../core/Repository.h"
#include <string>

class CommitCommand : public Command {
private:
    Repository repo;
    std::string message;

public:
    CommitCommand(const std::string& msg);
    void execute() override;
};

#endif