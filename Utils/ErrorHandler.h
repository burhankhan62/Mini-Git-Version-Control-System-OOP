#ifndef ErrorHandler_h
#define ErrorHandler_h
#include<string>
using namespace std;
class errorhandler{
    public:
    static void invalidcommand(string cmd);
    static void filenotfound(string filename);
    static void generalerror(string message);
};
#endif