#include "Commit.h"

#include <sstream>
#include <ctime>

using namespace std;

// 🔹 Constructor
Commit::Commit(const string& msg, const vector<string>& f) {
    message = msg;
    files = f;
    id = generateId();
}

// 🔹 Generate simple ID (timestamp-based)
string Commit::generateId() const {
    time_t now = time(0);
    return to_string(now);
}

// 🔹 Get commit ID
string Commit::getId() const {
    return id;
}

// 🔹 Convert commit to string (store in file)
string Commit::serialize() const {
    stringstream ss;

    ss << "commit " << id << "\n";
    ss << "message " << message << "\n";
    ss << "files:\n";

    for (const auto& file : files) {
        ss << file << "\n";
    }

    return ss.str();
}