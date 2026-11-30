#include <iostream>

int main()
{
         int viewportX, viewportY, viewportL, viewportH;
       std::cin >> viewportX >> viewportY >> viewportL >> viewportH;

       int centreX, centreY, vueL, vueH;
       std::cin >> centreX >> centreY >> vueL >> vueH;
  
       int n;
    std::cin >> n;

        int visibles = 0;
        int ecartes = 0;

       int gauche = centreX - vueL / 2;
    int droite = centreX + vueL / 2;

         int haut = centreY - vueH / 2;
    int bas = centreY + vueH / 2;

    for (int i = 0; i < n; i++) {
           int mondeX, mondeY;
        std::cin >> mondeX >> mondeY;

        if (vueL == 0 || vueH == 0) {
                std::cout << "HORS VUE\n";
               ecartes++;
            continue;
        }

        if (mondeX < gauche || mondeX > droite ||
            mondeY < haut || mondeY > bas)
        {
            std::cout << "HORS VUE\n";
            ecartes++;
        }
        else
        {
            int ecranX =
                viewportX +
                (mondeX - gauche) * viewportL / vueL;

            int ecranY =
                viewportY +
                (mondeY - haut) * viewportH / vueH;

            std::cout
                << ecranX << " "
                << ecranY << '\n';

            visibles++;
        }
    }

       std::cout << "VISIBLES " << visibles << '\n';
    std::cout << "ECARTES " << ecartes << '\n';

    return 0;
}
