#include <iostream>
#include "CommitCommand.h"

using namespace std;

// constructor
CommitCommand::CommitCommand(string msg) {
    message = msg;
}

// execute commit
void CommitCommand::execute() {
    cout << "[SUCCESS] Commit created: " << message << endl;

    
}