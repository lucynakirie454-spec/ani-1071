#include <cstdio>
#include <cstring>

int main() {
    char couloir[100000];
    scanf("%99999s", couloir);

    int x, demi, v, n;
    scanf("%d %d %d %d", &x, &demi, &v, &n);

    int longueur = (int)strlen(couloir);
    
    for (int mode = 0; mode < 2; mode++) {
        int position = x;
        int sortieMax = 0;
        int arrets = 0;

        for (int i = 0; i < n; i++) {
        
            position -= v;

            int bord = position - demi;
            int colonne;

            if (mode == 0) {

                colonne = bord / 1000;
            } else {

                colonne = bord / 1000;

                if (bord < 0 && bord % 1000 != 0) {
                    colonne--;
                }
            }

            bool mur = false;

            if (colonne < 0 || colonne >= longueur) {
                mur = true;
            } else if (couloir[colonne] == '#') {
                mur = true;
            }

            if (mur) {
                position = (colonne + 1) * 1000 + demi;
                arrets++;
            }

            bord = position - demi;

            if (bord < 0 && -bord > sortieMax) {
                sortieMax = -bord;
            }
        }

        if (mode == 0) {
            printf("TRONQUE %d SORTIE %d ARRETS %d\n",
                   position, sortieMax, arrets);
        } else {
            printf("PLANCHER %d SORTIE %d ARRETS %d\n",
                   position, sortieMax, arrets);
        }
    }

    return 0;
}
