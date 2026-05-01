#include <iostream>
#include <string>

// Commands
#include "commands/InitCommand.h"
#include "commands/AddCommand.h"
#include "commands/CommitCommand.h"
#include "commands/StatusCommand.h"
#include "commands/LogCommand.h"

using namespace std;

int main(int argc, char* argv[]) {

    // 🔹 No command provided
    if (argc < 2) {
        cout << "Usage: minigit <command>\n";
        cout << "Commands:\n";
        cout << "  init\n";
        cout << "  add <file>\n";
        cout << "  commit <message>\n";
        cout << "  status\n";
        cout << "  log\n";
        return 0;
    }

    string command = argv[1];

    // 🔹 INIT
    if (command == "init") {
        InitCommand cmd;
        cmd.execute();
    }

    // 🔹 ADD
    else if (command == "add") {
        if (argc < 3) {
            cout << "Usage: minigit add <file>\n";
            return 0;
        }

        string filePath = argv[2];
        AddCommand cmd(filePath);
        cmd.execute();
    }

    // 🔹 COMMIT
   // 🔹 COMMIT
else if (command == "commit") {
    if (argc < 3) {
        cout << "Usage: minigit commit <message>\n";
        return 0;
    }

    // Join all arguments into one message
    string message = "";
    for (int i = 2; i < argc; i++) {
        message += argv[i];
        if (i != argc - 1)
            message += " ";
    }

    CommitCommand cmd(message);
    cmd.execute();
}

    // 🔹 STATUS
    else if (command == "status") {
        StatusCommand cmd;
        cmd.execute();
    }

    // 🔹 LOG
    else if (command == "log") {
        LogCommand cmd;
        cmd.execute();
    }

    // 🔹 INVALID COMMAND
    else {
        cout << "Unknown command: " << command << endl;
    }

    return 0;
}