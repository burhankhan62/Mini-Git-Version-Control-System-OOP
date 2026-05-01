#ifndef LOGCOMMAND_H
#define LOGCOMMAND_H

#include "Command.h"
#include "../core/Repository.h"

class LogCommand : public Command {
private:
    Repository repo;

public:
    void execute() override;
};

#endif