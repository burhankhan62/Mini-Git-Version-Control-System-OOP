#include <iostream>
#include "CLI/cli.h"

using namespace std;

int main(int argc, char* argv[]) {
    CLI cli;
    cli.run(argc, argv);
    return 0;
}