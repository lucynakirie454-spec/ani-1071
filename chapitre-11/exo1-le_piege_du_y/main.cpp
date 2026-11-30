#include <iostream>

int main()
{
    int largeur, hauteur;
       std::cin >> largeur >> hauteur;

        int n;
    std::cin >> n;

        int dedans = 0;
    int horsEcran = 0;

    for (int i = 0; i < n; i++)
    {
        int x, y;
        std::cin >> x >> y;

        int ecranX = x;
        int ecranY = hauteur - 1 - y;

        std::cout << ecranX << " " << ecranY << '\n';

        if (ecranX >= 0 &&
            ecranX < largeur &&
            ecranY >= 0 &&
            ecranY < hauteur)
        {
            dedans++;
        }
        else
        {
            horsEcran++;
        }
    }

       std::cout << "DEDANS " << dedans << '\n';
    std::cout << "HORS ECRAN " << horsEcran << '\n';

    return 0;
}
