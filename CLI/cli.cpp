#include <iostream>
#include <string>
#include "cli.h"

using namespace std;

void CLI::run(int argc, char* argv[]) {
    string input;

    cout << "welcome to minigit CLI" << endl;

    while (true) {
        cout << "minigit" << endl;
        getline(cin, input);

        if (input == "exit") {
            cout << "exiting minigit" << endl;
            break;
        }

        cout << "you entered : " << input << endl;
        cout<<endl;
    }
}
