#include <iostream>
#include <string>

int main()
{
    int n;
    std::cin >> n;

        bool trameOuverte = false;
      int dessinsEnAttente = 0;
      int images = 0;
    int perdus = 0;

    for (int i = 0; i < n; i++)
    {
           std::string operation;
        std::cin >> operation;

        if (operation == "CLEAR")
        {
            if (trameOuverte)
            {
                perdus += dessinsEnAttente;
                dessinsEnAttente = 0;
                std::cout << "rouverte\n";
            }
            else
            {
                std::cout << "ouverte\n";
            }

            trameOuverte = true;
        }
        else if (operation == "DESSIN")
        {
            if (trameOuverte)
            {
                     dessinsEnAttente++;
                 std::cout << "dessine\n";
            }
            else
            {
                perdus++;
                std::cout << "perdu\n";
            }
        }
        else if (operation == "DISPLAY")
        {
            if (trameOuverte)
            {
                images++;
                  dessinsEnAttente = 0;
                 trameOuverte = false;
                std::cout << "presentee\n";
            }
            else
            {
                std::cout << "ignoree\n";
            }
        }
    }

             perdus += dessinsEnAttente;

        std::cout << "IMAGES " << images << '\n';
    std::cout << "PERDUS " << perdus << '\n';

    return 0;
}
