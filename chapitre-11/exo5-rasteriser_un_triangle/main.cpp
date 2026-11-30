#include <iostream>

int main()
{
    int largeur, hauteur;
    std::cin >> largeur >> hauteur;

        int x1, y1;
          int x2, y2;
    int x3, y3;

           std::cin >> x1 >> y1;
        std::cin >> x2 >> y2;
    std::cin >> x3 >> y3;

    int aire =
        (x2 - x1) * (y3 - y1)
        - (y2 - y1) * (x3 - x1);

    int pixels = 0;

    if (largeur > 0 && hauteur > 0)
    {
        for (int y = 0; y < hauteur; y++)
        {
            for (int x = 0; x < largeur; x++)
            {
                bool dedans = false;

                if (aire != 0)
                {
                    int e1 =
                        (x2 - x1) * (y - y1)
                        - (y2 - y1) * (x - x1);

                    int e2 =
                        (x3 - x2) * (y - y2)
                        - (y3 - y2) * (x - x2);

                    int e3 =
                        (x1 - x3) * (y - y3)
                        - (y1 - y3) * (x - x3);

                    dedans =
                        (e1 >= 0 && e2 >= 0 && e3 >= 0)
                        ||
                        (e1 <= 0 && e2 <= 0 && e3 <= 0);
                }

                if (dedans)
                {
                    std::cout << '#';
                    pixels++;
                }
                else
                {
                    std::cout << '.';
                }
            }

            std::cout << '\n';
        }
    }

    std::cout << "PIXELS " << pixels << '\n';

    return 0;
}
