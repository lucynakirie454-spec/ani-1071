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

            // 2. Couper la vitesse si la touche est relachee
            else if (touche == '0' && vitesse > 0) {
                vitesse /= 2;
            }

            // 3. Appliquer la gravite
            vitesse -= G;

            // 4. Mettre a jour la hauteur
            hauteur += vitesse;

            // 5. Verifier le contact avec le sol
            if (hauteur <= 0) {
                hauteur = 0;
                vitesse = 0;
                pose = true;
            } else {
                pose = false;
            }

            // Garder la hauteur maximale
            if (hauteur > hauteurMax) {
                hauteurMax = hauteur;
            }
        }

        printf("%s HAUTEUR %lld SAUTS %d\n",
               nom.c_str(), hauteurMax, sauts);

        // En cas d'egalite, conserver le premier
        if (hauteurMax > meilleureHauteur) {
            meilleureHauteur = hauteurMax;
            meilleurNom = nom;
        }
    }

    printf("PLUS HAUT %s\n", meilleurNom.c_str());

    return 0;
}