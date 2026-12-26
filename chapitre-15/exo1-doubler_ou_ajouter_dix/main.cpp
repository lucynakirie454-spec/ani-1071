#include <cstdio>
#include <cstring>

int main() {
    long long insertions, capaciteInitiale;
    int N;

    scanf("%lld %lld", &insertions, &capaciteInitiale);
    scanf("%d", &N);

    long long minimum = -1;
    long long maximum = 0;

    for (int i = 0; i < N; i++) {
        char regle[20];
        long long pas = 0;

        scanf("%19s", regle);

        bool doublement = (strcmp(regle, "DOUBLE") == 0);

        if (!doublement) {
            scanf("%lld", &pas);
        }

        long long capacite = capaciteInitiale;
        long long elements = 0;
        long long agrandissements = 0;
        long long copies = 0;

        while (elements < insertions) {
            if (elements == capacite) {
                agrandissements++;
                copies += elements;

                if (doublement) {
                    if (capacite == 0) {
                        capacite = 1;
                    } else {
                        capacite *= 2;
                    }
                } else {
                    if (pas == 0) {
                        break;
                    }
                    capacite += pas;
                }
            }

            elements++;
        }

        if (doublement) {
            printf("DOUBLE %lld %lld %lld\n",
                   agrandissements, copies, capacite);
        } else {
            printf("PAS%lld %lld %lld %lld\n",
                   pas, agrandissements, copies, capacite);
        }

        if (minimum == -1 || copies < minimum) {
            minimum = copies;
        }

        if (copies > maximum) {
            maximum = copies;
        }
    }

    if (minimum == -1) {
        minimum = 0;
    }

    printf("MOINS DE COPIES %lld\n", minimum);

    if (minimum == 0) {
        printf("RAPPORT 0\n");
    } else {
        printf("RAPPORT %lld\n", maximum * 100 / minimum);
    }

    return 0;
}
