#include<iostream>
#include "AddCommand.h"
using namespace std;
//constructor
AddCommand::AddCommand(string file){
    filename=file;
}
void AddCommand::execute() {
    cout << "[SUCCESS] Added file to staging: " << filename << endl;

   
}