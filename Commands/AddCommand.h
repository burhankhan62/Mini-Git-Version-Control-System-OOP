#ifndef AddCommand_h
#define AddCommand_h
#include<string>
#include<vector>
#include "command.h"
using namespace std;
class AddCommand:public command{
    private:
    string filename;
    public:
    AddCommand(string file);
    void execute() override;
};
#endif