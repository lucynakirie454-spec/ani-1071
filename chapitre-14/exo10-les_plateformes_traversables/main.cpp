#include <cstdio>
#include <vector>
#include <string>
#include <iostream>

using namespace std;

int main() {
    int I, G, p;
    cin >> I >> G >> p;

    vector<int> plateformes(p);

    for (int i = 0; i < p; i++) {
        cin >> plateformes[i];
    }

    int n;
    cin >> n;

    string touches;

    if (n > 0) {
        cin >> touches;
    }

    long long hauteur = 0;
    long long vitesse = 0;

    bool pose = true;

    long long plusHaute = -1;

    for (int pas = 1; pas <= n; pas++) {
        if (touches[pas - 1] == '1' && pose) {
            vitesse = I;
        }

        vitesse -= G;


        long long ancienneHauteur = hauteur;
        hauteur += vitesse;

        bool atterrissage = false;
        long long meilleurePlateforme = -1;

        if (vitesse < 0) {
            for (int q : plateformes) {
                if (ancienneHauteur >= q && hauteur <= q) {
                    if (q > meilleurePlateforme) {
                        meilleurePlateforme = q;
                        atterrissage = true;
                    }
                }
            }
        }

        if (atterrissage) {
            hauteur = meilleurePlateforme;
            vitesse = 0;
            pose = true;

            if (hauteur > plusHaute) {
                plusHaute = hauteur;
            }
        }

      
        else if (hauteur <= 0) {
            hauteur = 0;
            vitesse = 0;
            pose = true;
        }


        else {
            pose = false;
        }

        printf("%d %lld %s\n",
               pas, hauteur, pose ? "POSE" : "AIR");
    }

    if (plusHaute == -1) {
        printf("PLUS HAUTE AUCUNE\n");
    } else {
        printf("PLUS HAUTE %lld\n", plusHaute);
    }

    return 0;
}
