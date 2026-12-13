#include <iostream>
#include <string>
#include <set>

int main() {
    std::string repertoire;
    int pathCompilateur;

    std::cin >> repertoire >> pathCompilateur;

    int nbFichiers;
    std::cin >> nbFichiers;

    bool aExe = false;
    bool aDll = false;
    bool aDonnee = false;
    bool aModeEmploi = false;

    std::set<std::string> nomsFichiers;
    std::set<std::string> dllPresentes;

    for (int i = 0; i < nbFichiers; i++) {
        std::string nom;
        std::string categorie;

        std::cin >> nom >> categorie;

        nomsFichiers.insert(nom);

        if (categorie == "EXE") {
            aExe = true;
        }
        else if (categorie == "DLL") {
            aDll = true;
            dllPresentes.insert(nom);
        }
        else if (categorie == "DONNEE") {
            aDonnee = true;
        }
        else if (categorie == "MODE_EMPLOI") {
            aModeEmploi = true;
        }
    }

    int categoriesManquantes = 0;

            if (!aExe) categoriesManquantes++;
        if (!aDll) categoriesManquantes++;
        if (!aDonnee) categoriesManquantes++;
    if (!aModeEmploi) categoriesManquantes++;

    int nbBibliotheques;
    std::cin >> nbBibliotheques;

    int bibliothequesIntrouvables = 0;

    for (int i = 0; i < nbBibliotheques; i++) {
        std::string nomDll;
        std::cin >> nomDll;

        bool trouvee = false;

        if (dllPresentes.count(nomDll) > 0) {
            trouvee = true;
        }
        else if (pathCompilateur == 1) {
            trouvee = true;
        }

        if (!trouvee) {
            bibliothequesIntrouvables++;
        }
    }

    int nbRessources;
    std::cin >> nbRessources;

    int ressourcesIntrouvables = 0;

    for (int i = 0; i < nbRessources; i++) {
        std::string ressource;
        std::cin >> ressource;

        if (nomsFichiers.count(ressource) == 0) {
            ressourcesIntrouvables++;
        }
    }

               std::cout << "CATEGORIES " << categoriesManquantes << '\n';
         std::cout << "BIBLIOTHEQUES " << bibliothequesIntrouvables << '\n';
    std::cout << "RESSOURCES " << ressourcesIntrouvables << '\n';

          if (categoriesManquantes > 0) {
        std::cout << "VERDICT CATEGORIES\n";
    }
    else if (bibliothequesIntrouvables > 0) {
        std::cout << "VERDICT BIBLIOTHEQUES\n";
    }
    else if (ressourcesIntrouvables > 0) {
        std::cout << "VERDICT RESSOURCES\n";
    }
    else {
        std::cout << "VERDICT LIVRABLE\n";
    }

    return 0;
}
