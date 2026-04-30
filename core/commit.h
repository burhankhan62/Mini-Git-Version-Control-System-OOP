#ifndef COMMIT_H
#define COMMIT_H

#include <string>
#include <vector>

class Commit {
private:
    std::string id;
    std::string message;
    std::vector<std::string> files;

    std::string generateId() const;

public:
    // Constructor
    Commit(const std::string& message, const std::vector<std::string>& files);

    // Getters
    std::string getId() const;
    std::string serialize() const;
};

#endif