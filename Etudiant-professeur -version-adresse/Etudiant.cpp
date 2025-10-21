#include "Etudiant.h"
#include"Professeur.h"
using namespace std;

#include<string>


Etudiant::Etudiant(string n, int a, Professeur* p) {
    cout << "apell au constructeur d'etudiant " << endl;
    nom = n;
    age = a;
    pr = p;
}

void Etudiant::afficher_info() const {
    cout << "Nom d'etudiant : " << nom << ", Age d'etudiant : " << age << endl;
    if (pr != nullptr) {
        pr->afficher();
    }
}

Etudiant::~Etudiant()
{
    cout << "apell au destructeur d'etudiant " << endl;
}