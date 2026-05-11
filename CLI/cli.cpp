#include "cli.h"
#include "../Commands/InitCommand.h"
#include "../Commands/AddCommand.h"
#include "../Commands/CommitCommand.h"
#include "../Commands/StatusCommand.h"
#include "../Commands/LogCommand.h"

#include <iostream>

using namespace std;

void CLI::run(int argc, char* argv[]) {

    // No command → show help
    if (argc < 2) {
        showHelp();
        return;
    }

    // Parse all arguments
    argParser.parse(argc, argv);
    string command = argParser.getCommand();

    // --help or -h flag
    if (command == "--help" || command == "-h") {
        showHelp();
        return;
    }

    // INIT
    if (command == "init") {
        InitCommand cmd;
        cmd.execute();
    }

    // ADD
    else if (command == "add") {
        if (!argParser.hasArgument()) {
            cout << "❌ Error: Missing filename.\n";
            cout << "   Usage: minigit add <filename>\n";
            return;
        }
        string file = argParser.getArgument(0);
        AddCommand cmd(file);
        cmd.execute();
    }

    // COMMIT
    else if (command == "commit") {
        if (!argParser.hasArgument()) {
            cout << "❌ Error: Missing commit message.\n";
            cout << "   Usage: minigit commit \"your message\"\n";
            return;
        }
        string message = argParser.getJoinedArguments();
        CommitCommand cmd(message);
        cmd.execute();
    }

    // STATUS
    else if (command == "status") {
        StatusCommand cmd;
        cmd.execute();
    }

    // LOG
    else if (command == "log") {
        LogCommand cmd;
        cmd.execute();
    }

    // UNKNOWN COMMAND
    else {
        showUnknownCommand(command);
    }
}

// Show help menu
void CLI::showHelp() const {
    cout << "\n=============================\n";
    cout << "   MiniGit - Version Control  \n";
    cout << "=============================\n\n";
    cout << "Usage: minigit <command> [arguments]\n\n";
    cout << "Commands:\n";
    cout << "  init                  Initialize a new repository\n";
    cout << "  add <file>            Stage a file for commit\n";
    cout << "  commit <message>      Commit staged files\n";
    cout << "  status                Show staged files\n";
    cout << "  log                   Show commit history\n";
    cout << "  --help, -h            Show this help menu\n";
    cout << "\nExamples:\n";
    cout << "  minigit init\n";
    cout << "  minigit add hello.txt\n";
    cout << "  minigit commit first commit\n";
    cout << "  minigit status\n\n";
}

// Show unknown command error
void CLI::showUnknownCommand(const string& cmd) const {
    cout << "❌ Unknown command: '" << cmd << "'\n";
    cout << "   Run 'minigit --help' to see available commands.\n";
}