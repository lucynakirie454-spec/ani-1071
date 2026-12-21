#include <cstdio>

int main() {
    int W, H;
    scanf("%d %d", &W, &H);

    char grille[H][W + 1];

    for (int i = 0; i < H; i++) {
        scanf("%s", grille[i]);
    }

    char piece[4][5];

    for (int i = 0; i < 4; i++) {
        scanf("%s", piece[i]);
    }

    int r, x, y;
    scanf("%d %d %d", &r, &x, &y);

    int cx[4], cy[4];
    int n = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (piece[i][j] == 'X') {
                cx[n] = j;
                cy[n] = i;
                n++;
            }
        }
    }
    r %= 4;

    for (int t = 0; t < r; t++) {
        for (int i = 0; i < 4; i++) {
            int ancienX = cx[i];
            cx[i] = 3 - cy[i];
            cy[i] = ancienX;
        }
    }
    bool collision = false;

    for (int i = 0; i < 4; i++) {
        int gx = x + cx[i];
        int gy = y + cy[i];

        if (gx < 0 || gx >= W || gy >= H) {
            collision = true;
        } else if (gy >= 0 && grille[gy][gx] == '#') {
            collision = true;
        }
    }

    if (collision) {
        printf("COLLISION\n");
        return 0;
    }
    int d = 0;

    while (true) {
        bool bloque = false;

        for (int i = 0; i < 4; i++) {
            int gx = x + cx[i];
            int gy = y + cy[i] + d + 1;

            if (gy >= H) {
                bloque = true;
                break;
            }

            if (gy >= 0 && grille[gy][gx] == '#') {
                bloque = true;
                break;
            }
        }

        if (bloque) {
            break;
        }

        d++;
    }

    // Dessiner le fantome
    for (int i = 0; i < 4; i++) {
        int gx = x + cx[i];
        int gy = y + cy[i] + d;

        if (gy >= 0 && gy < H) {
            grille[gy][gx] = '+';
        }
    }
    for (int i = 0; i < 4; i++) {
        int gx = x + cx[i];
        int gy = y + cy[i];

        if (gy >= 0 && gy < H) {
            grille[gy][gx] = '@';
        }
    }
    printf("DESCENTE %d\n", d);

    for (int i = 0; i < H; i++) {
        printf("%s\n", grille[i]);
    }

    return 0;
}
