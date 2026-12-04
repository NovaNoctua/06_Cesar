//
// Created by m01 on 02/12/2026.
//

#include "caesar.h"
#include <string>
#include <fstream>
#include <stdexcept>

using namespace std;

const int alphabet_size = 26;


/// Shift letters from a text based on the key
string shift(const int key, const string& text) {
    string result;
    for (const char c : text) {
        if (c - 'a' >= 0 && c - 'a' < alphabet_size) {
            result += static_cast<char>((c + key - 'a') % alphabet_size + 'a');
            continue;
        }
        if (c - 'A' >= 0 && c - 'A' < alphabet_size) {
            result += static_cast<char>((c + key - 'A') % alphabet_size + 'A');
            continue;
        }
        result += c;
    }
    return result;
}

/// Encode an entire file
void encode(const int key, const string& source, const string& target) {
    if (key > 25 || key < 0) {
        throw invalid_argument("key must be between 0 and 25");
    }

    if (key == 0) {
        return;
    }

    ifstream file_source;
    file_source.open(source);

    if (!file_source) {
        throw runtime_error("Can't open file \"" + source + "\"");
    }

    ofstream file_target;
    file_target.open(target);

    if (!file_target) {
        throw runtime_error("Can't create or open file \"" + target + "\"");
    }

    string next_line;
    while (getline(file_source, next_line)) {
        file_target << shift(key, next_line);
        if (!file_source.eof()) file_target << endl;
    }

    file_source.close();
    file_target.close();
}

/// Decode an entire file
void decode(const int key, const string& source, const string& target)
{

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
        throw runtime_error("Can't open file \"" + source + "\"");
    }

    ofstream file_target;
    file_target.open(target);

    if (!file_target) {
        throw runtime_error("Can't create or open file \"" + target + "\"");
    }

    const int decoding_key = alphabet_size - key;

    string next_line;
    while (getline(file_source, next_line)) {
        file_target << shift(decoding_key, next_line);
        if (!file_source.eof()) file_target << endl;
    }

    file_source.close();
    file_target.close();
}
