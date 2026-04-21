#ifndef logger_h
#define logger_h
#include<string>
using namespace std;
class logger{
    public:
    static void information(string message);
    static void error(string message);
    static void success(string message);
};
#endif