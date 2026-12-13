#include <iostream>
#include <string>

int main() {
    int nbVariables;
    std::cin >> nbVariables;

    std::string nomsVariables[1000];
    for (int i = 0; i < nbVariables; i++) {
        std::cin >> nomsVariables[i];
    }

    std::string referenceValeurs[1000];
    for (int i = 0; i < nbVariables; i++) {
        std::cin >> referenceValeurs[i];
    }

    int nbEssais;
    std::cin >> nbEssais;

    int concluants = 0;
    std::string cause = "aucune";
    bool causeTrouvee = false;

    std::string resultatReference = "";
    bool referenceTrouvee = false;

    for (int essai = 0; essai < nbEssais; essai++) {
        std::string nomEssai;
        std::cin >> nomEssai;

        std::string valeurs[1000];

        int differences = 0;
        int variableUnique = -1;

        for (int i = 0; i < nbVariables; i++) {
            std::cin >> valeurs[i];

            if (valeurs[i] != referenceValeurs[i]) {
                differences++;
                variableUnique = i;
            }
        }

        std::string resultat;
        std::cin >> resultat;

        if (differences == 0) {
            std::cout << nomEssai << " 0 REFERENCE\n";

            if (!referenceTrouvee) {
                referenceTrouvee = true;
                resultatReference = resultat;
            }
        }
        else if (differences == 1) {
            std::cout << nomEssai << " 1 CONCLUANT\n";

            if (referenceTrouvee) {
                concluants++;

                if (!causeTrouvee &&
                    resultat != resultatReference) {
                    cause = nomsVariables[variableUnique];
                    causeTrouvee = true;
                }
            }
        }
        else {
            std::cout << nomEssai << " "
                      << differences
                      << " INUTILISABLE\n";
        }
    }

    if (!referenceTrouvee) {
        concluants = 0;
        cause = "aucune";
    }

            std::cout << "CONCLUANTS " << concluants << '\n';
    std::cout << "CAUSE " << cause << '\n';

    return 0;
}
