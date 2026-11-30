#include <iostream>

int main()
{
    int rougeBase, vertBase, bleuBase;
    std::cin >> rougeBase >> vertBase >> bleuBase;

    int lx, ly, lz;
    std::cin >> lx >> ly >> lz;

    int n;
    std::cin >> n;

    int eclairees = 0;
    int sombres = 0;

    for (int i = 0; i < n; i++)
    {
        int nx, ny, nz;
        std::cin >> nx >> ny >> nz;

        int lumiere =
            (nx * lx + ny * ly + nz * lz) / 1000;

        if (lumiere < 0)
        {
            lumiere = 0;
        }

        int rouge = rougeBase * lumiere / 1000;
        int vert = vertBase * lumiere / 1000;
        int bleu = bleuBase * lumiere / 1000;

        if (rouge < 0) rouge = 0;
        if (rouge > 255) rouge = 255;

        if (vert < 0) vert = 0;
        if (vert > 255) vert = 255;

        if (bleu < 0) bleu = 0;
        if (bleu > 255) bleu = 255;

        std::cout
            << lumiere << " "
            << rouge << " "
            << vert << " "
            << bleu << '\n';

        if (lumiere > 0)
        {
            eclairees++;
        }
        else
        {
            sombres++;
        }
    }

      std::cout << "ECLAIREES " << eclairees << '\n';
    std::cout << "SOMBRES " << sombres << '\n';

    return 0;
}
