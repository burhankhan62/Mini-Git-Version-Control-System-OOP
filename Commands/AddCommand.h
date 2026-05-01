#ifndef ADDCOMMAND_H
#define ADDCOMMAND_H

#include "Command.h"
#include "../core/Repository.h"
#include <string>

class AddCommand : public Command {
private:
    Repository repo;
    std::string filePath;

public:
    AddCommand(const std::string& path);
    void execute() override;
};

#endif