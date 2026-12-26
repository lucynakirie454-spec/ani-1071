#include <cstdio>
#include <vector>
#include <map>
#include <utility>
#include <random>
#include <chrono>

struct Disque {
    int x;
    int y;
};

struct Resultat {
    long long tests = 0;
    long long collisions = 0;
};

bool touche(const Disque& a, const Disque& b) {
    long long dx = a.x - b.x;
    long long dy = a.y - b.y;

    return dx * dx + dy * dy <= 100;
}

Resultat naif(const std::vector<Disque>& disques) {
    Resultat resultat;

    for (int i = 0; i < (int)disques.size(); i++) {
        for (int j = i + 1; j < (int)disques.size(); j++) {
            resultat.tests++;

            if (touche(disques[i], disques[j])) {
                resultat.collisions++;
            }
        }
    }

    return resultat;
}

Resultat grille(const std::vector<Disque>& disques, int cote) {
    std::map<std::pair<int, int>, std::vector<int>> cases;

    for (int i = 0; i < (int)disques.size(); i++) {
        int colonne = disques[i].x / cote;
        int ligne = disques[i].y / cote;

        cases[{colonne, ligne}].push_back(i);
    }

    Resultat resultat;

    for (int i = 0; i < (int)disques.size(); i++) {
      
