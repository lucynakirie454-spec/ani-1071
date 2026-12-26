#include <cstdio>

int main() {
    long long tolerance;
    int N;

    if (scanf("%lld %d", &tolerance, &N) != 2) {
        return 0;
    }

    int premier = 0;
    int divergents = 0;
    long long ecartFinal = 0;

    for (int i = 1; i <= N; i++) {
        long long original, rejeu;

        if (scanf("%lld %lld", &original, &rejeu) != 2) {
            return 0;
        }

        long long ecart = original - rejeu;

        if (ecart < 0) {
            ecart = -ecart;
        }

        ecartFinal = ecart;

        if (ecart > tolerance) {
            printf("%d %lld %lld %lld\n",
                   i, original, rejeu, ecart);

            divergents++;

            if (premier == 0) {
                premier = i;
            }
        }
    }

    printf("PREMIER %d\n", premier);
    printf("DIVERGENTS %d\n", divergents);
    printf("ECART FINAL %lld\n", ecartFinal);

    return 0;
}
