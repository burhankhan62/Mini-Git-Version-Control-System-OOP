#ifndef INITCOMMAND_H
#define INITCOMMAND_H

#include "Command.h"
#include "../core/Repository.h"

class InitCommand : public Command {
private:
    Repository repo;

public:
    void execute() override;
};

#endif