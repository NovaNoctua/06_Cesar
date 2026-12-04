#include "caesar.h"
#include <cstdlib>
#include <iostream>
#include <string>
#include <exception>

using namespace std;

int main() {
    const int key = 3;
    const string file_clear = "../fichiers_txt/clair.txt";
    const string file_encoded = "../fichiers_txt/chiffre.txt";
    const string file_decoded = "../fichiers_txt/dechiffre.txt";

    try {
        encode(key, file_clear, file_encoded);
        decode(key, file_encoded, file_decoded);

        if (key == 0) {
            cout << "Cle nulle : aucun fichier de sortie produit." << endl;
        }
        else {
            cout << "Texte chiffre enregistre dans " << file_encoded << endl;
            cout << "Texte dechiffre enregistre dans " << file_decoded << endl;
        }

    } catch (const exception &e) {
        cout << "Error : " << e.what() << endl;
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
