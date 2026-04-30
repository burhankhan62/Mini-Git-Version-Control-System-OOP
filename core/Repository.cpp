#include "Repository.h"
#include "../storage/FileSystem.h"
#include "../core/Index.h"
#include "../core/Commit.h"

#include <iostream>
#include <filesystem>

using namespace std;
namespace fs = std::filesystem;

// 🔹 Constructor
Repository::Repository(const string& basePath) {
    dataPath = basePath;
    repoPath = dataPath + "/.minigit";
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
        cout << "Repository not initialized. Run init first.\n";
        return;
    }

    Index index(repoPath + "/index");

    if (!fs::exists(filePath)) {
        cout << "File does not exist.\n";
        return;
    }

    index.addFile(filePath);
    cout << "Added: " << filePath << endl;
}

// 🔹 COMMIT
void Repository::commit(const string& message) {
    if (!repoExists()) {
        cout << "Repository not initialized.\n";
        return;
    }

    Index index(repoPath + "/index");
    vector<string> stagedFiles = index.getStagedFiles();

    if (stagedFiles.empty()) {
        cout << "Nothing to commit.\n";
        return;
    }

    Commit commit(message, stagedFiles);

    // Save commit object
    string commitData = commit.serialize();
    string commitPath = repoPath + "/objects/" + commit.getId();

    FileSystem::writeFile(commitPath, commitData);

    // Clear staging area
    index.clear();

    cout << "Committed successfully.\n";
}

// 🔹 STATUS
void Repository::status() const {
    if (!repoExists()) {
        cout << "Repository not initialized.\n";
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