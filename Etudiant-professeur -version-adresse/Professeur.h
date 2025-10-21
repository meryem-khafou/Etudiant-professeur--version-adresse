#pragma once
#include<string>
using namespace std;
class Professeur
{
private:
	string nomP;
	string prenomP;
public:
	Professeur(string n, string p);
	void afficher()const;
	~Professeur();
};

