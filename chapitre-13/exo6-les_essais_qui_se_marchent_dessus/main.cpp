#include <iostream>
#include <string>

int main() {
    long long pauseMinimale;
    std::cin >> pauseMinimale;

    int nbLancements;
    std::cin >> nbLancements;

    int valables = 0;
    int okValables = 0;

    bool stable = true;
    long long dernierValable = 0;
    bool premierValable = true;

    for (int i = 0; i < nbLancements; i++) {
        long long instant;
        std::string resultat;

        std::cin >> instant >> resultat;

        bool valable;

        if (premierValable) {
            valable = true;
            premierValable = false;
            dernierValable = instant;
        } else {
            valable = (instant - dernierValable >= pauseMinimale);

            if (valable) {
                dernierValable = instant;
            }
        }

        std::cout << (i + 1) << ' ' << instant << ' ';

        if (valable) {
            std::cout << "VALABLE\n";

            valables++;

            if (resultat == "OK") {
                okValables++;
            } else {
                stable = false;
            }
        } else {
            std::cout << "TROP TOT\n";
        }
    }

    std::cout << "VALABLES " << valables << '\n';
    std::cout << "OK VALABLES " << okValables << '\n';

    if (stable) {
        std::cout << "VERDICT STABLE\n";
    } else {
        std::cout << "VERDICT INSTABLE\n";
    }

    return 0;
}
