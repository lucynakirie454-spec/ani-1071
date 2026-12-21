#include <cstdio>

int main() {
    int K, D, n;
    scanf("%d %d %d", &K, &D, &n);

    int coyote = 0;
    int vol = 0;
    int sauts = 0;
    int refus = 0;

    for (int pas = 1; pas <= n; pas++) {
        char terrain;
        int touche;

        scanf(" %c %d", &terrain, &touche);


        if (vol > 0) {
            printf("%d VOL\n", pas);
            vol--;
            continue;
        }

        bool auSol = (terrain == 'S');


        if (auSol) {
            coyote = K;
        } else if (coyote > 0) {
            coyote--;
        }

   
        if (touche == 1) {
            if (auSol || coyote > 0) {
                printf("%d SAUTE\n", pas);

                sauts++;
                coyote = 0;
                vol = D;
            } else {
                printf("%d REFUSE\n", pas);
                refus++;
            }
        } else {
          
            if (auSol) {
                printf("%d SOL\n", pas);
            } else {
                printf("%d CHUTE\n", pas);
            }
        }
    }

    printf("SAUTS %d REFUS %d\n", sauts, refus);

    return 0;
}
