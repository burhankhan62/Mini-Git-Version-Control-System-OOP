#ifndef blob_h
#define blob_h

#include<string>

class Blob{
    private:
        std::string contents;
        std::string hash;

    public:
                //Constructors
        Blob();
        Blob(const std::string filePath);

                //Core Funtions
        void loadFromFile(const std::string& filePath);
        void generateHash();
        void saveToDisk(const std::string& repoPath);

                //Getters
        std::string getHash() const;
        std::string getContent() const;
        
};


#endif