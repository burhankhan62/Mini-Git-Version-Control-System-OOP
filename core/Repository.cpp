#include "Repository.h"
#include "../storage/FileSystem.h"
#include "../core/Index.h"
#include "../core/Commit.h"
#include "../utils/Constants.h"
#include "../utils/Logger.h"

#include <iostream>
#include <filesystem>

using namespace std;
namespace fs = std::filesystem;

// 🔹 Constructor
Repository::Repository(const string& basePath) {
    dataPath = basePath;
    repoPath = Constants::GIT_DIR;
}

// 🔹 Check if repo exists
bool Repository::repoExists() const {
    return fs::exists(repoPath);
}

// 🔹 Create required folders/files
void Repository::createDirectories() const {
    fs::create_directories(repoPath + "/objects");

    // Create empty index file
    FileSystem::writeFile(repoPath + "/index", "");

    // Create HEAD file
    FileSystem::writeFile(repoPath + "/HEAD", "master");
}

// 🔹 INIT
void Repository::init() {
    if (repoExists()) {
        cout << "Repository already initialized.\n";
        return;
    }

    createDirectories();
    cout << "Initialized empty MiniGit repository.\n";
}

// 🔹 ADD
void Repository::add(const string& filePath) {
    if (!repoExists()) {
       Logger::error("Repository not initialized");
        return;
    }

    if (!fs::exists(filePath)) {
        cout << "Error: File '" << filePath << "' does not exist.\n";
        return;
    }

    Index index(repoPath + "/index");
    index.addFile(filePath);

    cout << "Added: " << filePath << endl;
}

// 🔹 COMMIT
void Repository::commit(const string& message) {
    if (!repoExists()) {
        cout << "Error: Repository not initialized.\n";
        return;
    }

    if (message.empty()) {
        cout << "Error: Commit message cannot be empty.\n";
        return;
    }

    Index index(repoPath + "/index");
    vector<string> files = index.getStagedFiles();

    if (files.empty()) {
        cout << "Nothing to commit.\n";
        return;
    }

    Commit commit(message, files);

    string commitData = commit.serialize();
    string path = repoPath + "/objects/" + commit.getId();

    FileSystem::writeFile(path, commitData);

    index.clear();

    cout << "Committed successfully.\n";
}

// 🔹 STATUS
void Repository::status() const {
    if (!repoExists()) {
        cout << "Error: Repository not initialized.\n";
        return;
    }

    Index index(repoPath + "/index");
    vector<string> files = index.getStagedFiles();

    cout << "Staged files:\n";

    if (files.empty()) {
        cout << "  (none)\n";
        return;
    }

    for (const auto& file : files) {
        cout << "  " << file << endl;
    }
}