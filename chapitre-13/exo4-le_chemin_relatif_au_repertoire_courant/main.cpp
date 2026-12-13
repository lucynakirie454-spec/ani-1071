#include <iostream>
#include <string>
#include <set>

int main() {
          std::string repertoireCourant;
    std::string dossierExecutable;
 
           std::cin >> repertoireCourant;
    std::cin >> dossierExecutable;

           int nbFichiers;
    std::cin >> nbFichiers;

               std::set<std::string> fichiersExistants;

    for (int i = 0; i < nbFichiers; i++) {
              std::string chemin;
            std::cin >> chemin;
        fichiersExistants.insert(chemin);
    }

    int nbRessources;
    std::cin >> nbRessources;

    int trouves = 0;
         int absents = 0;

    for (int i = 0; i < nbRessources; i++) {
             std::string ressource;
        std::cin >> ressource;
  
                std::string cheminComplet = repertoireCourant + "/" + ressource;

        if (fichiersExistants.count(cheminComplet) > 0) {
                  std::cout << cheminComplet << " TROUVE\n";
            trouves++;
        } else {
            std::cout << cheminComplet << " ABSENT\n";
                  absents++;
        }
    }

       std::cout << "TROUVES " << trouves << '\n';
    std::cout << "ABSENTS " << absents << '\n';

    return 0;
}
