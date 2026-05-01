#ifndef STATUSCOMMAND_H
#define STATUSCOMMAND_H

#include "Command.h"
#include "../core/Repository.h"

class StatusCommand : public Command {
private:
    Repository repo;

public:
    void execute() override;
};

#endif