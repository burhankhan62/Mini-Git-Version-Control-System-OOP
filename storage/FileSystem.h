#ifndef FILESYSTEM_H
#define FILESYSTEM_H

#include <string>

class FileSystem {
public:
    static void writeFile(const std::string& path, const std::string& content);
    static std::string readFile(const std::string& path);
};

#endif