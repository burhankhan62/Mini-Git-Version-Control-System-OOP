#include<iostream>
#include "ErrorHandler.h"
using namespace std;
void errorhandler::invalidcommand(string cmd){

    cout<<"ERROR INVALID COMMAND: "<<cmd<<endl;
}
void errorhandler::filenotfound(string filename){
    cout<<"ERROR FILE NOT FIND: "<<filename<<endl;
}
void errorhandler::generalerror(string message){
    cout<<"ERROR IS FOUND: "<<message<<endl;
}
