#include <cstdio>
#include <vector>
#include <string>
#include <iostream>

using namespace std;

// Verifier si la piece touche un obstacle
bool collision(const vector<string>& grille,
               const vector<string>& piece,
               int W, int H,
               int r, int x, int y) {

    for (int cy = 0; cy < 4; cy++) {
        for (int cx = 0; cx < 4; cx++) {

            if (piece[cy][cx] != 'X') {
                continue;
            }

            int px = cx;
            int py = cy;

            // Appliquer les rotations
            for (int i = 0; i < r; i++) {
                int nouveauX = 3 - py;
                int nouveauY = px;

                px = nouveauX;
                py = nouveauY;
            }

            int gx = x + px;
            int gy = y + py;

            // Collision avec les murs ou le sol
            if (gx < 0 || gx >= W || gy >= H) {
                return true;
            }

            // Collision avec la pile
            if (gy >= 0 && grille[gy][gx] == '#') {
                return true;
            }
        }
    }

    return false;
}

int main() {
    int W, H;
    cin >> W >> H;

    vector<string> grille(H);

    for (int i = 0; i < H; i++) {
        cin >> grille[i];
    }

    vector<string> piece(4);

    for (int i = 0; i < 4; i++) {
        cin >> piece[i];
    }

    int r, x, y;
    cin >> r >> x >> y;

    r %= 4;

    int n;
    cin >> n;

    int secours = 0;

    for (int i = 0; i < n; i++) {
        char action;
        cin >> action;

        if (action == 'R') {
            int nouvelleRotation = (r + 1) % 4;

            // Essai direct
            if (!collision(grille, piece, W, H,
                           nouvelleRotation, x, y)) {

                r = nouvelleRotation;
                printf("R DIRECT\n");
            }

            // Essai une case a gauche
            else if (!collision(grille, piece, W, H,
                                nouvelleRotation, x - 1, y)) {

                r = nouvelleRotation;
                x--;
                secours++;

                printf("R GAUCHE\n");
            }

            // Essai une case a droite
            else if (!collision(grille, piece, W, H,
                                nouvelleRotation, x + 1, y)) {

                r = nouvelleRotation;
                x++;
                secours++;

                printf("R DROITE\n");
            }

            // Rotation refusee
            else {
                printf("R REFUSE\n");
            }
        }

        else if (action == 'G') {
            if (!collision(grille, piece, W, H,
                           r, x - 1, y)) {

                x--;
                printf("G OK\n");
            } else {
                printf("G REFUSE\n");
            }
        }

        else if (action == 'D') {
            if (!collision(grille, piece, W, H,
                           r, x + 1, y)) {

                x++;
                printf("D OK\n");
            } else {
                printf("D REFUSE\n");
            }
        }

        else if (action == 'B') {
            if (!collision(grille, piece, W, H,
                           r, x, y + 1)) {

                y++;
                printf("B OK\n");
            } else {
                printf("B REFUSE\n");
            }
        }
    }

    printf("ROTATION %d X %d Y %d\n", r, x, y);
    printf("SECOURS %d\n", secours);

    return 0;
}