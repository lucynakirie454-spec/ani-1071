#include <iostream>
#include <string>

int main() {
    int nbFichiers;
    std::cin >> nbFichiers;

    bool aExe = false;
    bool aDll = false;
    bool aDonnee = false;
    bool aModeEmploi = false;

    bool exeDebug = false;

    long long tailleTotale = 0;

    for (int i = 0; i < nbFichiers; i++) {
        std::string nom;
        std::string categorie;
        long long taille;
        int release;

        std::cin >> nom >> categorie >> taille >> release;

        tailleTotale += taille;

        if (categorie == "EXE") {
            aExe = true;

            if (release == 0) {
                exeDebug = true;
            }
        }
        else if (categorie == "DLL") {
            aDll = true;
        }
        else if (categorie == "DONNEE") {
            aDonnee = true;
        }
        else if (categorie == "MODE_EMPLOI") {
            aModeEmploi = true;
        }
    }

    int manquantes = 0;

    if (!aExe) {
        std::cout << "MANQUE EXE\n";
        manquantes++;
    }

    if (!aDll) {
        std::cout << "MANQUE DLL\n";
        manquantes++;
    }

    if (!aDonnee) {
        std::cout << "MANQUE DONNEE\n";
              manquantes++;
    }

    if (!aModeEmploi) {
        std::cout << "MANQUE MODE_EMPLOI\n";
        manquantes++;
    }

          std::cout << "TAILLE " << tailleTotale << '\n';
    std::cout << "MANQUANTES " << manquantes << '\n';

             if (manquantes > 0) {
        std::cout << "VERDICT INCOMPLET\n";
    }
    else if (exeDebug) {
        std::cout << "VERDICT DEBUG\n";
    }
    else {
        std::cout << "VERDICT COMPLET\n";
    }

    return 0;
}
