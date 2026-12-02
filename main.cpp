#include <cstdlib>
#include <iostream>
#include <string>
#include <fstream>
#include "caesar.h"

using namespace std;

int main() {
    // string source = "Hello, World!!!!!!!!!! ";
    const int key = 3;
    const string file_clear = "../fichiers_txt/clair.txt";
    const string file_encoded = "../fichiers_txt/chiffre.txt";
    const string file_decoded = "../fichiers_txt/dechiffre.txt";

    try {
        encode(key, file_clear, file_encoded);
    } catch (exception &e) {
        cout << "Error : " << e.what() << endl;
    }

    // string result = shift(key, source);
    // cout << result << endl;
    return EXIT_SUCCESS;
}
