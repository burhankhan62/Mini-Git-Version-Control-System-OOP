#include "Logger.h"
#include <iostream>

using namespace std;

void Logger::info(const string& message) {
    cout << "[INFO] " << message << endl;
}

void Logger::error(const string& message) {
    cout << "[ERROR] " << message << endl;
}

void Logger::success(const string& message) {
    cout << "[SUCCESS] " << message << endl;
}