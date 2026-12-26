#include <cstdio>
#include <cstring>

int main() {
    int N;
    scanf("%d", &N);

    char noms[10000][100];
    long long compteurs[10000];

    int nombreObjets = 0;

    for (int i = 0; i < N; i++) {
        char action[20];
        char a[100];
        char b[100];

        scanf("%19s %99s", action, a);

        if (strcmp(action, "TIENT") == 0 ||
            strcmp(action, "LACHE") == 0) {
            scanf("%99s", b);
        }

        int indiceA = -1;
        int indiceB = -1;

        for (int j = 0; j < nombreObjets; j++) {
            if (strcmp(noms[j], a) == 0) {
                indiceA = j;
            }
        }

        if (strcmp(action, "CREER") == 0) {
            if (indiceA == -1) {
                strcpy(noms[nombreObjets], a);
                compteurs[nombreObjets] = 1;
                nombreObjets++;
            } else {
                compteurs[indiceA]++;
            }
        }

        else if (strcmp(action, "SORT") == 0) {
            if (indiceA != -1 && compteurs[indiceA] > 0) {
                compteurs[indiceA]--;
            }
        }

        else if (strcmp(action, "TIENT") == 0 ||
                 strcmp(action, "LACHE") == 0) {

            for (int j = 0; j < nombreObjets; j++) {
                if (strcmp(noms[j], b) == 0) {
                    indiceB = j;
                }
            }

            if (indiceA != -1 && indiceB != -1) {
                if (strcmp(action, "TIENT") == 0) {
                    compteurs[indiceB]++;
                } else {
                    if (compteurs[indiceB] > 0) {
                        compteurs[indiceB]--;
                    }
                }
            }
        }
    }

    int fuites = 0;
    long long perdus = 0;

    for (int i = 0; i < nombreObjets; i++) {
        if (compteurs[i] == 0) {
            printf("%s %lld LIBERE\n",
                   noms[i], compteurs[i]);
        } else {
            printf("%s %lld FUITE\n",
                   noms[i], compteurs[i]);

            fuites++;
            perdus += compteurs[i];
        }
    }

    printf("FUITES %d\n", fuites);
    printf("PERDUS %lld\n", perdus);

    return 0;
}
