#include <cstdio>
#include <string>
#include <vector>
#include <algorithm>

struct Bloc {
    std::string nom;
    long long appels;
    long long total;
    int ordre;
};

int main() {
    int N;

    if (scanf("%d", &N) != 1) {
        return 0;
    }

    std::vector<Bloc> blocs;
    long long totalGeneral = 0;

    for (int i = 0; i < N; i++) {
        char nom[100];
        long long duree;

        if (scanf("%99s %lld", nom, &duree) != 2) {
            return 0;
        }

        totalGeneral += duree;

        int indice = -1;

        for (int j = 0; j < static_cast<int>(blocs.size()); j++) {
            if (blocs[j].nom == nom) {
                indice = j;
                break;
            }
        }

        if (indice == -1) {
            blocs.push_back({nom, 1, duree, i});
        } else {
            blocs[indice].appels++;
            blocs[indice].total += duree;
        }
    }

    std::sort(blocs.begin(), blocs.end(),
        [](const Bloc& a, const Bloc& b) {
            if (a.total != b.total) {
                return a.total > b.total;
            }
            return a.ordre < b.ordre;
        }
    );

    int nombreAfficher = static_cast<int>(blocs.size());

    if (nombreAfficher > 5) {
        nombreAfficher = 5;
    }

    long long totalTete = 0;

    for (int i = 0; i < nombreAfficher; i++) {
        const Bloc& bloc = blocs[i];

        long long moyenne = bloc.total / bloc.appels;
        long long part = 0;

        if (totalGeneral != 0) {
            part = bloc.total * 100 / totalGeneral;
        }

        printf("%s %lld %lld %lld %lld\n",
               bloc.nom.c_str(),
               bloc.appels,
               bloc.total,
               moyenne,
               part);

        totalTete += bloc.total;
    }

    long long tete = 0;

    if (N > 0) {
        if (blocs.size() <= 5) {
            tete = 100;
        } else if (totalGeneral != 0) {
            tete = totalTete * 100 / totalGeneral;
        }
    }

    printf("TOTAL %lld\n", totalGeneral);
    printf("TETE %lld\n", tete);

    return 0;
}
