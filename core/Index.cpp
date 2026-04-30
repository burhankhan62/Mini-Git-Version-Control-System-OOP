#include "Index.h"
#include "../storage/FileSystem.h"

#include <sstream>
#include <algorithm>

using namespace std;

// 🔹 Constructor
Index::Index(const string& path) {
    indexPath = path;
}

// 🔹 Read index file
vector<string> Index::readIndex() const {
    vector<string> files;

    string content = FileSystem::readFile(indexPath);
    stringstream ss(content);
    string line;

    while (getline(ss, line)) {
        if (!line.empty())
            files.push_back(line);
    }

    return files;
}

// 🔹 Write index file
void Index::writeIndex(const vector<string>& files) const {
    string content;

    for (const auto& file : files) {
        content += file + "\n";
    }

    FileSystem::writeFile(indexPath, content);
}

// 🔹 Add file to index
void Index::addFile(const string& filePath) {
    vector<string> files = readIndex();

    // Avoid duplicates
    if (find(files.begin(), files.end(), filePath) == files.end()) {
        files.push_back(filePath);
        writeIndex(files);
    }
}

// 🔹 Get staged files
vector<string> Index::getStagedFiles() const {
    return readIndex();
}

// 🔹 Clear index
void Index::clear() {
    FileSystem::writeFile(indexPath, "");
}