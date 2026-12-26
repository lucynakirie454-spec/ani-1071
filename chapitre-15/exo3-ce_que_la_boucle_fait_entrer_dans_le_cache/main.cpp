#include <cstdio>
#include <string>
#include <vector>
#include <sstream>

struct Champ {
    std::string nom;
    long long taille;
};

int main() {
    long long elements, ligneCache;

    if (scanf("%lld %lld", &elements, &ligneCache) != 2) {
        return 0;
    }

    (void)ligneCache;

    int C;
    scanf("%d", &C);

    std::vector<Champ> champs;
    long long tailleElement = 0;

    for (int i = 0; i < C; i++) {
        char nom[100];
        long long taille;

        scanf("%99s %lld", nom, &taille);

        champs.push_back({nom, taille});
        tailleElement += taille;
    }

    int L;
    scanf("%d", &L);

    // Consommer le retour a la ligne apres L.
    int caractere;
    while ((caractere = getchar()) != '\n' &&
           caractere != EOF) {
    }

    long long totalStructure = 0;
    long long totalParallele = 0;

    for (int i = 1; i <= L; i++) {
        std::string ligne;
        int c;

        while ((c = getchar()) != '\n' && c != EOF) {
            ligne += static_cast<char>(c);
        }

        std::istringstream lecture(ligne);
        std::string nom;

        long long tailleUtile = 0;

        while (lecture >> nom) {
            for (const Champ& champ : champs) {
                if (champ.nom == nom) {
                    tailleUtile += champ.taille;
                    break;
                }
            }
        }

        long long utiles = tailleUtile * elements;
        long long structure = tailleElement * elements;
        long long parallele = utiles;

        long long rapport = 0;

        if (parallele != 0) {
            rapport = structure * 100 / parallele;
        }

        printf("%d %lld %lld %lld %lld\n",
               i, utiles, structure, parallele, rapport);

        totalStructure += structure;
        totalParallele += parallele;
    }

    printf("STRUCTURE %lld\n", totalStructure);
    printf("PARALLELE %lld\n", totalParallele);

    return 0;
}
