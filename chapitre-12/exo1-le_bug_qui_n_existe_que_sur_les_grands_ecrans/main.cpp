#include <cstdio>

int CalculerTours(int largeur, int depart, int vitesse)
{
    if (vitesse <= 0 || depart >= largeur)
        return 0;

    int reste = largeur - depart;

    return (reste + vitesse - 1) / vitesse; // arrondi par excès
}

int main()
{
    int departPixels, vitessePixels;
    int largeurMonde, departMonde, vitesseMonde;

    scanf("%d %d", &departPixels, &vitessePixels);
    scanf("%d %d %d", &largeurMonde, &departMonde, &vitesseMonde);

    int nombreFenetres;
    scanf("%d", &nombreFenetres);

    bool pixelsConstant = true;
    bool mondeConstant = true;

    int premierPixels = -1;
    int premierMonde = -1;

    for (int i = 0; i < nombreFenetres; i++)
    {
        int largeurFenetre;
        scanf("%d", &largeurFenetre);

        int toursPixels =
            CalculerTours(largeurFenetre, departPixels, vitessePixels);

        int toursMonde =
            CalculerTours(largeurMonde, departMonde, vitesseMonde);

        printf("%d %d\n", toursPixels, toursMonde);

        if (i == 0)
        {
            premierPixels = toursPixels;
            premierMonde = toursMonde;
        }
        else
        {
            if (toursPixels != premierPixels)
                pixelsConstant = false;

            if (toursMonde != premierMonde)
                mondeConstant = false;
        }
    }

    printf("PIXELS CONSTANT %s\n",
           pixelsConstant ? "oui" : "non");

    printf("MONDE CONSTANT %s\n",
           mondeConstant ? "oui" : "non");

    return 0;
}
