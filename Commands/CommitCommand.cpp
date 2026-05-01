#include "CommitCommand.h"

CommitCommand::CommitCommand(const std::string& msg) {
    message = msg;
}

void CommitCommand::execute() {
    repo.commit(message);
}