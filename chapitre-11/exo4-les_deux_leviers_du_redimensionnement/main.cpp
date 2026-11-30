#include <iostream>
#include <string>

int main()
{
    int fenetreL, fenetreH;
      std::cin >> fenetreL >> fenetreH;

        int dessinL, dessinH;
    std::cin >> dessinL >> dessinH;

    int n;
       std::cin >> n;

    long long totalVides = 0;

    for (int i = 0; i < n; i++) {
           std::string politique;
        std::cin >> politique;

           int x = 0;
              int y = 0;
          int viewportL = 0;
        int viewportH = 0;

        if (politique == "ETIRER")
        {
            viewportL = fenetreL;
            viewportH = fenetreH;
        }
        else if (politique == "BANDES")
        {
            int echelleX = fenetreL * 1000 / dessinL;
            int echelleY = fenetreH * 1000 / dessinH;

            int echelle;

            if (echelleX < echelleY)
            {
                echelle = echelleX;
            }
            else
            {
                echelle = echelleY;
            }

            viewportL = dessinL * echelle / 1000;
            viewportH = dessinH * echelle / 1000;

            x = (fenetreL - viewportL) / 2;
            y = (fenetreH - viewportH) / 2;
        }
        else if (politique == "FIXE")
        {
            viewportL = dessinL;
            viewportH = dessinH;

            x = (fenetreL - viewportL) / 2;
            y = (fenetreH - viewportH) / 2;
        }

        long long vides =
            (long long)fenetreL * fenetreH
            - (long long)viewportL * viewportH;

        if (vides < 0)
        {
            vides = 0;
        }

        totalVides += vides;

        std::cout
            << politique << " "
            << x << " "
              << y << " "
            << viewportL << " "
               << viewportH << " "
            << vides << '\n';
    }

    std::cout << "TOTAL VIDES " << totalVides << '\n';

    return 0;
}
