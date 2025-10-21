#pragma once
#include"Professeur.h"
#include<string>
#include<iostream>
using namespace std;
class Etudiant
{
private:
	string nom;
	int age;
	Professeur* pr;
public:
	Etudiant(string, int, Professeur* p);
	void afficher_info()  const;
	~Etudiant();

};

