#include "StatusCommand.h"

void StatusCommand::execute() {
    repo.status();
}