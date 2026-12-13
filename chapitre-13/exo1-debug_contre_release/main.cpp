
#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;

          long long ecartTotal = 0;
    int aMesurerEnRelease = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long debugSize, releaseSize;
              long long debugSpeed, releaseSpeed;
 
               std::cin >> nom >> debugSize >> releaseSize >> debugSpeed >> releaseSpeed;

        long long ecart = debugSize - releaseSize;

        long long rapportTailles = 0;
        if (releaseSize != 0) {
            rapportTailles = debugSize * 100 / releaseSize;
        }

                 long long rapportVitesses = 0;
        if (debugSpeed != 0) {
            rapportVitesses = releaseSpeed * 100 / debugSpeed;
        }

        if (rapportVitesses != 100) {
            aMesurerEnRelease++;
        }

        ecartTotal += ecart;

        std::cout << nom << ' '
                  << ecart << ' '
                  << rapportTailles << ' '
                  << rapportVitesses << '\n';
    }

           std::cout << "ECART TOTAL " << ecartTotal << '\n';
    std::cout << "A MESURER EN RELEASE " << aMesurerEnRelease << '\n';

    return 0;
}
