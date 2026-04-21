#include "helper.h"
#include <iostream>
using namespace std;

// TRIM FUNCTION
string helper::trim(string str) {

    int start = 0;
    int end = str.length() - 1;

    // move forward until non-space
    while (start <= end && str[start] == ' ') {
        start++;
    }

    // move backward until non-space
    while (end >= start && str[end] == ' ') {
        end--;
    }

    // build cleaned string
    string result = "";

    for (int i = start; i <= end; i++) {
        result += str[i];
    }

    return result;
}


// SPLIT FUNCTION
vector<string> helper::split(string str) {

    vector<string> words;
    string word = "";

    for (int i = 0; i < str.length(); i++) {

        if (str[i] == ' ') {

            if (word != "") {
                words.push_back(word);
                word = "";
            }

        } else {
            word += str[i];
        }
    }

    // last word
    if (word != "") {
        words.push_back(word);
    }

    return words;
}