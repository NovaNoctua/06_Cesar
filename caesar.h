//
// Created by m01 on 02/12/2026.
//

#ifndef INC_06_CESAR_CAESAR_H
#define INC_06_CESAR_CAESAR_H

#include <string>

/// Encode an entire file
/// @param key encoding key
/// @param source file to encode
/// @param target encoded file
void encode(int key, const std::string& source, const std::string& target);

/// Decode an entire file
/// @param key encoding key
/// @param source file to decode
/// @param target decoded file
void decode(int key, const std::string& source, const std::string& target);

#endif //INC_06_CESAR_CAESAR_H
