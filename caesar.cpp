//
// Created by m01 on 02/12/2026.
//

#include "caesar.h"
#include <iostream>
#include <fstream>

using namespace std;

string shift(const int key, const string& source) {
    string result;
    for (const char c : source) {
        if (c - 'a' >= 0 && c - 'a' < 26) {
            // result += static_cast<char>((c + key) % ('z' + 1) + 'a');
            result += (c + key - 'z' <= 0) ? static_cast<char>(c + key) : static_cast<char>(c + key - 26);
            continue;
        }
        if (c - 'A' >= 0 && c - 'A' < 26) {
            // result += static_cast<char>((c + key) % ('Z' + 1) + 'A');
            result += (c + key - 'Z' <= 0) ? static_cast<char>(c + key) : static_cast<char>(c + key - 26);
            continue;
        }
        result += c;
    }
    return result;
}

void encode(int key, string source, string target) {
    ifstream file_source;
    file_source.open(source);

    ofstream file_target;
    file_target.open(target);

    if (!file_source) {
        std::cerr << "Erreur opening file" << endl;
        return;
    }

    while (file_source) {
        string next_line;
        getline(file_source, next_line);

        file_target << shift(key, next_line) << endl;
    }

    file_source.close();
    file_target.close();
}
