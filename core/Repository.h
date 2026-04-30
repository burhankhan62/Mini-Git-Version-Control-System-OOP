#ifndef REPOSITORY_H
#define REPOSITORY_H

#include <string>
#include <vector>

class Repository {
private:
    std::string repoPath;     // path to .minigit folder
    std::string dataPath;     // base data folder

    // Internal helper functions
    bool repoExists() const;
    void createDirectories() const;

public:
    // Constructor
    Repository(const std::string& basePath = "data");

    // Core Commands
    void init();
    void add(const std::string& filePath);
    void commit(const std::string& message);
    void status() const;

};

#endif