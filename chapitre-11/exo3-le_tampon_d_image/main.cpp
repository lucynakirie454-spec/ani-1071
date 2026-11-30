#include <iostream>

int main(){
             int largeur, hauteur, octetsParPixel;
          std::cin >> largeur >> hauteur >> octetsParPixel;

        int n;
       std::cin >> n;

         int dedans = 0;

    for (int i = 0; i < n; i++) {
           int x, y;
            std::cin >> x >> y;

        if (x < 0 || x >= largeur ||
            y < 0 || y >= hauteur) {
            std::cout << "HORS\n";
        }
        else
        {
                 int decalage = (y * largeur + x) * octetsParPixel;

               std::cout << decalage << '\n';

            dedans++;
        }
    }

            int ligne = largeur * octetsParPixel;
    int taille = largeur * hauteur * octetsParPixel;

           std::cout << "LIGNE " << ligne << '\n';
       std::cout << "TAILLE " << taille << '\n';
    std::cout << "DEDANS " << dedans << '\n';

    return 0;
}
