//
// Created by m01 on 02/12/2026.
//

#ifndef INC_06_CESAR_CAESAR_H
#define INC_06_CESAR_CAESAR_H

#include <string>

std::string shift(const int key, const std::string& source);

void encode(int key, std::string source, std::string target);

/// Decode file
/// @param key encoding key
/// @param source file to decode
/// @param target decoded file
void decode(int key, std::string source, std::string target);

#endif //INC_06_CESAR_CAESAR_H
