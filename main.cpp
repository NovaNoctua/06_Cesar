#include <cstdlib>
#include <iostream>
#include <string>
#include "caesar.h"

using namespace std;

int main() {
    string source = "Hello, World!!!!!!!!!! ";
    const int key = 3;

    string result = shift(key, source);
    std::cout << result << std::endl;
    return EXIT_SUCCESS;
}
