#include <cstdio>
#include <vector>
#include <string>
#include <climits>

using namespace std;

struct Case {
    int x;
    int y;
};

using Grille = vector<string>;


vector<Case> rotationPiece(const vector<string>& piece, int r) {
    vector<Case> cases;

    for (int y = 0; y < 4; y++) {
        for (int x = 0; x < 4; x++) {
            if (piece[y][x] == 'X') {
                int cx = x;
                int cy = y;

                for (int t = 0; t < r; t++) {
                    int nx = 3 - cy;
                    int ny = cx;

                    cx = nx;
                    cy = ny;
                }

                cases.push_back({cx, cy});
            }
        }
    }

    return cases;
}


bool collision(const Grille& grille,
               const vector<Case>& cases,
               int W, int H, int x, int y) {

    for (const Case& c : cases) {
        int gx = x + c.x;
        int gy = y + c.y;

        if (gx < 0 || gx >= W || gy >= H) {
            return true;
        }

        if (gy >= 0 && grille[gy][gx] == '#') {
            return true;
        }
    }

    return false;
}

int effacerLignes(Grille& grille, int W, int H) {
    int effacees = 0;

    for (int y = H - 1; y >= 0;) {
        bool pleine = true;

        for (int x = 0; x < W; x++) {
            if (grille[y][x] != '#') {
                pleine = false;
                break;
            }
        }

        if (pleine) {
            grille.erase(grille.begin() + y);
            grille.insert(grille.begin(), string(W, '.'));
            effacees++;
        } else {
            y--;
        }
    }

    return effacees;
}

// Calculer la note : trous + hauteur
int calculerNote(const Grille& grille, int W, int H) {
    int trous = 0;
    int hauteur = 0;

    // Calculer la hauteur
    for (int y = 0; y < H; y++) {
        bool nonVide = false;

        for (int x = 0; x < W; x++) {
            if (grille[y][x] == '#') {
                nonVide = true;
                break;
            }
        }

        if (nonVide) {
            hauteur = H - y;
            break;
        }
    }

    // Compter les trous
    for (int x = 0; x < W; x++) {
        bool blocAuDessus = false;

        for (int y = 0; y < H; y++) {
            if (grille[y][x] == '#') {
                blocAuDessus = true;
            } else if (blocAuDessus) {
                trous++;
            }
        }
    }

    return trous + hauteur;
}

int main() {
    int W, H;
    scanf("%d %d", &W, &H);

    Grille grille(H);

    char ligne[10000];

    for (int y = 0; y < H; y++) {
        scanf("%9999s", ligne);
        grille[y] = ligne;
    }

    int n;
    scanf("%d", &n);

    int totalLignes = 0;
    int score = 0;

    for (int k = 1; k <= n; k++) {
        vector<string> piece(4);

        for (int i = 0; i < 4; i++) {
            scanf("%9999s", ligne);
            piece[i] = ligne;
        }

        int meilleureNote = INT_MAX;
        int meilleureRotation = 0;
        int meilleureColonne = 0;
        int meilleuresLignes = 0;

        bool trouve = false;
        Grille meilleureGrille;

        // Tester les quatre rotations
        for (int r = 0; r < 4; r++) {
            vector<Case> cases = rotationPiece(piece, r);

            // Tester toutes les colonnes
            for (int x = -3; x < W; x++) {
                int y = -4;

                if (collision(grille, cases, W, H, x, y)) {
                    continue;
                }

                // Descendre jusqu'au dernier emplacement libre
                while (!collision(grille, cases, W, H, x, y + 1)) {
                    y++;
                }

                // Refuser les pieces au-dessus de la grille
                bool horsGrille = false;

                for (const Case& c : cases) {
                    if (y + c.y < 0) {
                        horsGrille = true;
                        break;
                    }
                }

                if (horsGrille) {
                    continue;
                }

                // Copier la grille et poser la piece
                Grille copie = grille;

                for (const Case& c : cases) {
                    copie[y + c.y][x + c.x] = '#';
                }

                // Effacer les lignes et calculer la note
                int lignes = effacerLignes(copie, W, H);
                int note = calculerNote(copie, W, H);

                // Garder uniquement une note strictement meilleure
                if (!trouve || note < meilleureNote) {
                    trouve = true;

                    meilleureNote = note;
                    meilleureRotation = r;
                    meilleureColonne = x;
                    meilleuresLignes = lignes;
                    meilleureGrille = copie;
                }
            }
        }

        if (!trouve) {
            printf("PIECE %d PERDU\n", k);
            break;
        }

        grille = meilleureGrille;

        totalLignes += meilleuresLignes;

        if (meilleuresLignes == 1) {
            score += 40;
        } else if (meilleuresLignes == 2) {
            score += 100;
        } else if (meilleuresLignes == 3) {
            score += 300;
        } else if (meilleuresLignes == 4) {
            score += 1200;
        }

        printf("PIECE %d ROTATION %d COLONNE %d LIGNES %d NOTE %d\n",
               k, meilleureRotation, meilleureColonne,
               meilleuresLignes, meilleureNote);
    }

    printf("LIGNES %d\n", totalLignes);
    printf("SCORE %d\n", score);

    return 0;
}
