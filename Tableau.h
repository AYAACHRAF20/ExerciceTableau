#pragma once
#include<iostream>
using namespace std;
class Tableau
{
private:
	int* data;
	int taille;
public:
	Tableau(int taille);
	Tableau(const Tableau& T);
	Tableau& operator=(const Tableau& T);
	Tableau operator+(const Tableau& T) const;
	void remplir();
	void afficher() const;
	~Tableau();
};

