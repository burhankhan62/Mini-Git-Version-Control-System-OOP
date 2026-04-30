#include "FileSystem.h"
#include <fstream>
#include <sstream>

using namespace std;

// 🔹 Write content to file
void FileSystem::writeFile(const string& path, const string& content) {
    ofstream file(path);
    file << content;
    file.close();
}

// 🔹 Read content from file
string FileSystem::readFile(const string& path) {
    ifstream file(path);

    if (!file.is_open()) {
        return "";
    }

    stringstream buffer;
    buffer << file.rdbuf();

    return buffer.str();
}