#include <cstdio>
#include <vector>

int main() {
    long long pasSimulation, pasAffichage;

    if (scanf("%lld %lld", &pasSimulation, &pasAffichage) != 2) {
        return 0;
    }

    int N;

    if (scanf("%d", &N) != 1) {
        return 0;
    }

    std::vector<long long> positions(N);

    for (int i = 0; i < N; i++) {
        scanf("%lld", &positions[i]);
    }

    if (N < 2 || pasSimulation <= 0 || pasAffichage <= 0) {
        printf("IMAGES 0\n");
        printf("SANS INTERPOLATION 0\n");
        return 0;
    }

    long long sansInterpolation = 0;

    for (int i = 1; i < N; i++) {
        long long difference = positions[i] - positions[i - 1];

        if (difference < 0) {
            difference = -difference;
        }

        if (difference > sansInterpolation) {
            sansInterpolation = difference;
        }
    }

    long long dureeTotale = (N - 1LL) * pasSimulation;
    long long nombreImages = 0;

    for (long long instant = 0;
         instant < dureeTotale;
         instant += pasAffichage) {

        long long pasCourant = instant / pasSimulation;

        long long fraction =
            (instant % pasSimulation) * 1000 / pasSimulation;

        long long depart = positions[pasCourant];
        long long arrivee = positions[pasCourant + 1];

        long long positionAffichee =
            depart + (arrivee - depart) * fraction / 1000;

        printf("%lld %lld %lld %lld\n",
               nombreImages,
               instant,
               fraction,
               positionAffichee);

        nombreImages++;
    }

    printf("IMAGES %lld\n", nombreImages);
    printf("SANS INTERPOLATION %lld\n", sansInterpolation);

    return 0;
}
