#include <cstdio>
#include <vector>
#include <string>

int main() {
    int W, H;
    scanf("%d %d", &W, &H);

    std::vector<std::string> grille(H);
    char ligne[10000];

    for (int i = 0; i < H; i++) {
        scanf("%9999s", ligne);
        grille[i] = ligne;
    }

    char symboles[256] = {};

    for (int i = 0; i < 7; i++) {
        char forme, symbole;
        scanf(" %c %c", &forme, &symbole);

        symboles[(unsigned char)forme] = symbole;
    }

    int cases = 0;

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            char c = grille[i][j];

            if (c == '.') {
                printf(".");
            } else {
                printf("%c", symboles[(unsigned char)c]);
                cases++;
            }
        }

        printf("\n");
    }

    printf("CASES %d\n", cases);

    return 0;
}
