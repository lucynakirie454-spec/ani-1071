#include <cstdio>
#include <string>
#include <iostream>

int main() {
    int I, G, n;
    std::cin >> I >> G >> n;

    std::string meilleurNom = "AUCUN";
    long long meilleureHauteur = -1;

    for (int i = 0; i < n; i++) {
        std::string nom, touches;
        std::cin >> nom >> touches;

        long long hauteur = 0;
        long long vitesse = 0;
        long long hauteurMax = 0;

        int sauts = 0;
        bool pose = true;

        for (char touche : touches) {

            // 1. Declencher un saut uniquement au sol
            if (touche == '1' && pose) {
                vitesse = I;
                sauts++;
            }

    
            else if (touche == '0' && vitesse > 0) {
                vitesse /= 2;
            }


            vitesse -= G;


            hauteur += vitesse;


            if (hauteur <= 0) {
                hauteur = 0;
                vitesse = 0;
                pose = true;
            } else {
                pose = false;
            }

            if (hauteur > hauteurMax) {
                hauteurMax = hauteur;
            }
        }

        printf("%s HAUTEUR %lld SAUTS %d\n",
               nom.c_str(), hauteurMax, sauts);

        if (hauteurMax > meilleureHauteur) {
            meilleureHauteur = hauteurMax;
            meilleurNom = nom;
        }
    }

    printf("PLUS HAUT %s\n", meilleurNom.c_str());

    return 0;
}
