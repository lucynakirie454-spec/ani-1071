#ifndef TABLEAU_H
#define TABLEAU_H

#include <cstddef>
#include <stdexcept>

class Tableau {
private:
    int* donnees;
    int nombre;
    int capaciteActuelle;
    int nombreAgrandissements;
    long long nombreCopies;
    int pas;

public:
    Tableau(int p = 0) {
        donnees = nullptr;
        nombre = 0;
        capaciteActuelle = 0;
        nombreAgrandissements = 0;
        nombreCopies = 0;
        pas = p;
    }

    // Constructeur de copie
    Tableau(const Tableau& autre) {
        nombre = autre.nombre;
        capaciteActuelle = autre.capaciteActuelle;
        nombreAgrandissements = autre.nombreAgrandissements;
        nombreCopies = autre.nombreCopies;
        pas = autre.pas;

        donnees = new int[capaciteActuelle];

        for (int i = 0; i < nombre; i++) {
            donnees[i] = autre.donnees[i];
        }
    }

    // Operateur d'affectation
    Tableau& operator=(const Tableau& autre) {
        if (this != &autre) {
            int* nouveau = new int[autre.capaciteActuelle];

            for (int i = 0; i < autre.nombre; i++) {
                nouveau[i] = autre