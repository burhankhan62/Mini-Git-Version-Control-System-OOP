#ifndef initCommand_h
#define initCommand_h
#include "command.h"
#include<string>
using namespace std;
class initcommand:public command{
    public:
    void execute() override;
};
#endif
