#include <cstdio>
#include <map>
#include <utility>

int main() {
    long long largeur, hauteur, cote;

    if (scanf("%lld %lld %lld",
              &largeur, &hauteur, &cote) != 3) {
        return 0;
    }

    int N;

    if (scanf("%d", &N) != 1) {
        return 0;
    }

    std::map<std::pair<long long, long long>, long long> grille;

    for (int i = 0; i < N; i++) {
        long long x, y;

        if (scanf("%lld %lld", &x, &y) != 2) {
            return 0;
        }

        long long colonne = 0;
        long long ligne = 0;

        if (cote != 0) {
            colonne = x / cote;
            ligne = y / cote;
        }

        grille[{colonne, ligne}]++;
    }

    long long naif = 1LL * N * (N - 1) / 2;
    long long totalGrille = 0;

    for (const auto& caseGrille : grille) {
        long long colonne = caseGrille.first.first;
        long long ligne = caseGrille.first.second;
        long long nombre = caseGrille.second;

        long long tests = nombre * (nombre - 1) / 2;

        printf("case %lld %lld %lld %lld\n",
               colonne, ligne, nombre, tests);

        totalGrille += tests;
    }

    printf("NAIF %lld\n", naif);
    printf("GRILLE %lld\n", totalGrille);
    printf("EPARGNES %lld\n", naif - totalGrille);

    return 0;
}
