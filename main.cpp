#include <cstdlib>
#include <iostream>
#include <string>
#include <fstream>
#include "caesar.h"

using namespace std;

int main() {
    // string source = "Hello, World!!!!!!!!!! ";
    const int key = 3;
    const string file_source = "../fichiers_txt/clair.txt";
    const string file_target = "../fichiers_txt/dechiffre.txt";

    encode(key, file_source, file_target);

    // string result = shift(key, source);
    // cout << result << endl;
    return EXIT_SUCCESS;
}
