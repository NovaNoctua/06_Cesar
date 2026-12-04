#include <cstdlib>
#include <iostream>
#include <string>
#include <fstream>
#include "caesar.h"

using namespace std;

int main() {
    const int key = 3;
    const string file_clear = "../fichiers_txt/clair.txt";
    const string file_encoded = "../fichiers_txt/chiffre.txt";
    const string file_decoded = "../fichiers_txt/dechiffre.txt";

    try {
        encode(key, file_clear, file_encoded);
        encode(26 - key, file_encoded, file_decoded);

        if (key == 0) {
            cout << "Cle nulle : aucun fichier de sortie produit." << endl;
        }
        else {
            cout << "Texte chiffre enregistre dans " << file_encoded << endl;
            cout << "Texte dechiffre enregistre dans " << file_decoded << endl;
        }

    } catch (exception &e) {
        cout << "Error : " << e.what() << endl;
    }
    return EXIT_SUCCESS;
}
