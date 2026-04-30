#ifndef INDEX_H
#define INDEX_H

#include <string>
#include <vector>

class Index {
private:
    std::string indexPath;

    // Helper functions
    std::vector<std::string> readIndex() const;
    void writeIndex(const std::vector<std::string>& files) const;

public:
    // Constructor
    Index(const std::string& path);

    // Core functions
    void addFile(const std::string& filePath);
    std::vector<std::string> getStagedFiles() const;
    void clear();
};

#endif