#include<iostream>
#include<sstream>
#include "commandParser.h"
using namespace std;
void commandparser::parser(string input){
    string command;
    string argument;
    stringstream ss(input);
    ss>>command;
    getline(ss,argument);
    cout<<"command: "<<command<<endl;
    cout<<"argument: "<<argument<<endl;
}