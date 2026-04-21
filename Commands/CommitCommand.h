#ifndef CommitCommand_h
#define CommitCommand_h

#include "command.h"
#include <string>
using namespace std;

class CommitCommand : public command {
private:
    string message;

public:
    CommitCommand(string msg);
    void execute() override;
};

#endif