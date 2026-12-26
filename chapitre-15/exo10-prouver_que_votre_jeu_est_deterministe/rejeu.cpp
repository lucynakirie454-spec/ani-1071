#include <cstdio>
#include <vector>
#include <string>
#include <cstdlib>

struct Entree { int dx, dy; };
struct Jeu {
    std::vector<std::string> carte;
    int x = 1, y = 1, pieces = 0;
    long long precision = 0;
};

Jeu initialiser() {
    Jeu j;
    j.carte = {"##########", "#..o.....#", "#........#", "#...#o...#", "#........#", "##########"};
    j.pieces = 2;
    return j;
}

void mouvement(Jeu& j, int nx, int ny) {
    if (nx < 0 || ny < 0 || ny >= (int)j.carte.size() || nx >= (int)j.carte[ny].size()) return;
    if (j.carte[ny][nx] == '#') return;
    j.x = nx; j.y = ny;
    if (j.carte[ny][nx] == 'o') {
        j.carte[ny][nx] = '.';
        --j.pieces;
    }
}

void avancer(Jeu& j, Entree e, bool modifie, int pas) {
    mouvement(j, j.x + e.dx, j.y);
    mouvement(j, j.x, j.y + e.dy);
    // Ecart volontaire de 1 unite de precision, imperceptible au debut.
    if (modifie && pas >= 40) ++j.precision;
}

long long etat(const Jeu& j) {
    return j.x * 1000000LL + j.y * 10000LL + j.pieces * 100LL + j.precision;
}

int main() {
    const int N = 100;
    std::vector<Entree> commandes;
    // Enregistrer uniquement les intentions de mouvement.
    for (int i = 0; i < N; ++i) {
        int phase = i % 16;
        if (phase < 6) commandes.push_back({1, 0});
        else if (phase < 9) commandes.push_back({0, 1});
        else if (phase < 15) commandes.push_back({-1, 0});
        else commandes.push_back({0, -1});
    }
    Jeu original = initialiser();
    Jeu rejeu = initialiser();
    Jeu perturbe = initialiser();
    FILE* journal = std::fopen("journal.txt", "w");
    FILE* divergence = std::fopen("divergence.txt", "w");
    if (!journal || !divergence) {
        std::fprintf(stderr, "Erreur d'ouverture des fichiers\n");
        if (journal) std::fclose(journal);
        if (divergence) std::fclose(divergence);
        return 1;
    }
    int premier = 0, visible = 0;
    long long premierEcart = 0;
    for (int i = 0; i < N; ++i) {
        int pas = i + 1;
        avancer(original, commandes[i], false, pas);
        avancer(rejeu, commandes[i], false, pas);
        avancer(perturbe, commandes[i], true, pas);
        long long a = etat(original), b = etat(rejeu);
        std::fprintf(journal, "pas : %d, original : %lld, rejeu : %lld, ecart : %lld\n",
                     pas, a, b, std::llabs(a - b));
        long long ecart = std::llabs(a - etat(perturbe));
        if (premier == 0 && ecart != 0) { premier = pas; premierEcart = ecart; }
        if (visible == 0 && ecart >= 30) visible = pas;
        if (pas == 50) {
            std::printf("REJEU PAS 50\n");
            for (int y = 0; y < (int)rejeu.carte.size(); ++y) {
                for (int x = 0; x < (int)rejeu.carte[y].size(); ++x)
                    std::putchar(x == rejeu.x && y == rejeu.y ? 'P' : rejeu.carte[y][x]);
                std::putchar('\n');
            }
            std::printf("PIECES RESTANTES %d\n", rejeu.pieces);
        }
    }
    std::fprintf(divergence, "premier pas divergent : %d, pas ou ca se voit : %d, ecart au premier : %lld\n",
                 premier, visible, premierEcart);
    std::fclose(journal);
    std::fclose(divergence);
    return 0;
}
