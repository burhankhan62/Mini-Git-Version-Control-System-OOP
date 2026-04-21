#include<iostream>
#include "logger.h"
using namespace std;
void logger::information(string message){
    cout<<"INFORMATION: "<<message<<endl;
}
void logger::error(string message){
    cout<<"ERROR: "<<message<<endl;
}
void logger::success(string message){
    cout<<"SUCCESS: "<<message<<endl;
}