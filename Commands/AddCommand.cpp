#include "AddCommand.h"

AddCommand::AddCommand(const std::string& path) {
    filePath = path;
}

void AddCommand::execute() {
    repo.add(filePath);
}