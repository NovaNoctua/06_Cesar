//
// Created by m01 on 02/12/2026.
//

#include "caesar.h"
#include <sstream>
#include <fstream>

using namespace std;

/// Shift letters from a text based on the key
string shift(const int key, const string& text) {
    string result;
    for (const char c : text) {
        if (c - 'a' >= 0 && c - 'a' < 26) {
            result += static_cast<char>((c + key - 'a') % 26 + 'a');
            continue;
        }
        if (c - 'A' >= 0 && c - 'A' < 26) {
            result += static_cast<char>((c + key - 'A') % 26 + 'A');
            continue;
        }
        result += c;
    }
    return result;
}

/// Encode an entire file
void encode(int key, string source, string target) {
    if (key > 25 || key < 0) {
        throw invalid_argument("key must be between 0 and 25");
    }

    if (key == 0) {
        return;
    }

    ifstream file_source;
    file_source.open(source);

    if (!file_source) {
        file_source.close();
        throw runtime_error("Can't open file");
    }

    ofstream file_target;
    file_target.open(target);

    string next_line;
    while (getline(file_source, next_line)) {
        file_target << shift(key, next_line);
        if (!file_source.eof()) file_target << endl;
    }

    file_source.close();
    file_target.close();
}

/// Decode an entire file
void decode(int key, string source, string target)
{
    const int alphabet_size = 26;
    if (key > 25 || key < 0)
    {
        throw invalid_argument("key must be between 0 and 25");
    }

    if (key == 0)
    {
        return;
    }

    ifstream file_source;
    file_source.open(source);

    if (!file_source) {
        file_source.close();
        throw invalid_argument("Can't open file");
    }

    ofstream file_target;
    file_target.open(target);


    string next_line;
    while (getline(file_source, next_line)) {
        file_target << shift(alphabet_size - key, next_line) << endl;
        if (!file_source.eof()) file_target << endl;
    }

    file_source.close();
    file_target.close();
}
