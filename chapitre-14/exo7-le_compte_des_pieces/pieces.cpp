#include <cstdio>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    int W, H;
    cin >> W >> H;

    vector<string> grille(H);

    int x = 0;
    int y = 0;
    int pieces = 0;

    for (int i = 0; i < H; i++) {
        cin >> grille[i];

        for (int j = 0; j < W; j++) {
            if (grille[i][j] == 'P') {
                x = j;
                y = i;
                grille[i][j] = '.';
            } else if (grille[i][j] == 'o') {
                pieces++;
            }
        }
    }

    int n;
    cin >> n;

    int gagneAuPas = -1;

    if (pieces == 0) {
        gagneAuPas = 0;
    }

    for (int pas = 1; pas <= n; pas++) {
        int dx, dy;
        cin >> dx >> dy;

    
        int nouveauX = x + dx;

        if (nouveauX >= 0 && nouveauX < W &&
            grille[y][nouveauX] != '#') {

            x = nouveauX;

            if (grille[y][x] == 'o') {
                pieces--;
                grille[y][x] = '.';
            }
        }
        int nouveauY = y + dy;

        if (nouveauY >= 0 && nouveauY < H &&
            grille[nouveauY][x] != '#') {

            y = nouveauY;

            if (grille[y][x] == 'o') {
                pieces--;
                grille[y][x] = '.';
            }
        }

       
        if (pieces == 0 && gagneAuPas == -1) {
            gagneAuPas = pas;
        }

        printf("%d %d RESTE ", x, y);

        if (pieces == 0) {
            printf("AUCUNE");
        } else {
            for (int i = 0; i < pieces; i++) {
                printf("|");
            }
        }

        printf("\n");
    }

    if (gagneAuPas == -1) {
        printf("PAS ENCORE GAGNE\n");
    } else {
        printf("GAGNE AU PAS %d\n", gagneAuPas);
    }

    return 0;
}
