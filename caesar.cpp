//
// Created by m01 on 02/12/2026.
//

#include "caesar.h"
#include <string>
#include <fstream>
#include <stdexcept>

using namespace std;

const int alphabet_size = 26;


/// Shift the letters of a text
/// @param key shift value
/// @param text text to shift
/// @return shifted text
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

/// Check encoding key
/// @param key Key to check
/// @return true if key is valid
bool checkKey(const int key)
{
    if (key > 25 || key < 0) {
        throw invalid_argument("key must be between 0 and 25");
    }

    return key != 0;
}

/// Check an opened file
/// @param file File to check
/// @param file_string Path to file
void checkFile(const ifstream& file, const string& file_string)
{
    if (!file) {
        throw runtime_error("Can't open file \"" + file_string + "\"");
    }
}

/// Check an opened file
/// @param file File to check
/// @param file_string Path to file
void checkFile(const ofstream& file, const string& file_string)
{
    if (!file) {
        throw runtime_error("Can't create or open file \"" + file_string + "\"");
    }
}

/// Write encoded/decoded into target file
/// @param file_source Source file
/// @param file_target File to write into
/// @param key Encode/Decode key
void writeFile(ifstream& file_source, ofstream& file_target, const int key)
{
    string next_line;
    while (getline(file_source, next_line)) {
        file_target << shift(key, next_line);
        if (!file_source.eof()) file_target << endl;
    }
}

/// Encode an entire file
/// @param key Encoding key
/// @param source Source file path
/// @param target Target file path
void encode(const int key, const string& source, const string& target) {

    if (!checkKey(key)) {
        return;
    }

    ifstream file_source;
    file_source.open(source);

    checkFile(file_source, source);

    ofstream file_target;
    file_target.open(target);

    checkFile(file_target, target);

    writeFile(file_source, file_target, key);

    file_source.close();
    file_target.close();
}

/// Decode an entire file
/// @param key Decoding key
/// @param source Source file path
/// @param target Target file path
void decode(const int key, const string& source, const string& target)
{
    if (!checkKey(key))
    {
        return;
    }

    ifstream file_source;
    file_source.open(source);

    checkFile(file_source, source);

    ofstream file_target;
    file_target.open(target);

    checkFile(file_target, target);

    const int decoding_key = alphabet_size - key;

    writeFile(file_source, file_target, decoding_key);

    file_source.close();
    file_target.close();
}
