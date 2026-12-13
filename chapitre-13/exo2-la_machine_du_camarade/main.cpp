#include <iostream>
#include <string>
#include <set>

int main() {
    int nbBibliotheques;
    std::cin >> nbBibliotheques;

    std::string bibliotheques[1000];

    for (int i = 0; i < nbBibliotheques; i++) {
        std::cin >> bibliotheques[i];
    }

    int nbDossier;
    std::cin >> nbDossier;

    std::set<std::string> dossier;

    for (int i = 0; i < nbDossier; i++) {
        std::string nom;
        std::cin >> nom;
        dossier.insert(nom);
    }

    int nbPath;
    std::cin >> nbPath;

    std::set<std::string> path;

    for (int i = 0; i < nbPath; i++) {
        std::string nom;
        std::cin >> nom;
        path.insert(nom);
    }

    std::set<std::string> manquantesUniques;
    int manquantes = 0;

    for (int i = 0; i < nbBibliotheques; i++) {
        std::string nom = bibliotheques[i];

        if (dossier.count(nom) > 0) {
            std::cout << nom << " DOSSIER\n";
        }
        else if (path.count(nom) > 0) {
            std::cout << nom << " PATH\n";
        }
        else {
            std::cout << nom << " INTROUVABLE\n";

            if (manquantesUniques.count(nom) == 0) {
                manquantesUniques.insert(nom);
                manquantes++;
            }
        }
    }

    std::cout << "MANQUANTES " << manquantes << '\n';

    if (manquantes == 0) {
        std::cout << "VERDICT DEMARRE\n";
    }
    else {
        std::cout << "VERDICT 0xC0000135\n";
    }

    return 0;
}
