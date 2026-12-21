#include <cstdio>
  #include <iostream>
   #include <string>
     #include <vector>

int main() {
    int S, H;
    std::cin >> S >> H;

    std::vector<std::string> niveau(H);

    for (int i = 0; i < H; i++) {
        std::cin >> niveau[i];
    }

    int W = (int)niveau[0].size();
    bool malForme = false;

    // Verifier la longueur des lignes
    for (int i = 0; i < H; i++) {
        int longueur = (int)niveau[i].size();

        if (longueur != W) {
            printf("LIGNE %d LONGUEUR %d\n", i + 1, longueur);
            malForme = true;
        }
    }

    if (malForme) {
        printf("VERDICT MAL FORME\n");
        return 0;
    }

    // Compter les pieces
    int pieces = 0;

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (niveau[i][j] == 'o') {
                pieces++;
            }
        }
    }

    printf("TAILLE %d %d\n", W, H);
    printf("PIECES %d\n", pieces);

    int sautsPrecis = 0;
    bool trouOuvert = false;
    bool infranchissable = false;

    // Examiner les deux dernieres lignes
    int j = 0;

    while (j < W) {
        if (niveau[H - 2][j] == '.') {
            int debut = j;

            while (j < W && niveau[H - 2][j] == '.') {
                j++;
            }

            int fin = j - 1;
            int largeur = fin - debut + 1;

            bool ouvert = true;

            for (int k = debut; k <= fin; k++) {
                if (niveau[H - 1][k] != '.') {
                    ouvert = false;
                }
            }

            if (ouvert) {
                printf("TROU %d %d OUVERT\n", debut, fin);
                trouOuvert = true;

                if (largeur == S) {
                    sautsPrecis++;
                }

                if (largeur > S) {
                    infranchissable = true;
                }
            } else {
                printf("TROU %d %d BOUCHE\n", debut, fin);
            }
        } else {
            j++;
        }
    }

    printf("SAUTS PRECIS %d\n", sautsPrecis);

    if (!trouOuvert) {
        printf("VERDICT SANS DANGER\n");
    } else if (infranchissable) {
        printf("VERDICT INFRANCHISSABLE\n");
    } else {
        printf("VERDICT FRANCHISSABLE\n");
    }

    return 0;
}
