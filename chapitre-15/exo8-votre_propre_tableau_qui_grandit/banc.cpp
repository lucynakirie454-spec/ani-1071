#include <cstdio>
#include "tableau.h"

int main() {

    Tableau doublement(0);

    for (int i = 0; i < 10000; i++) {
        doublement.ajouter(i);
    }

    printf("regle : double, insertions : 10000, agrandissements : %d, copies : %lld\n",
           doublement.agrandissements(),
           doublement.copies());

    Tableau pasDix(10);

    for (int i = 0; i < 10000; i++) {
        pasDix.ajouter(i);
    }

    printf("regle : pas10, insertions : 10000, agrandissements : %d, copies : %lld\n",
           pasDix.agrandissements(),
           pasDix.copies());

    return 0;
}
