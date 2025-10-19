#include "Tableau.h"

Tableau::Tableau(int taille)
{
	this->taille = taille;
	this->data = new int[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = 0;
	}
}

Tableau::Tableau(const Tableau& T)
{
	cout << "call for copy constructor" << endl;
	this->taille = T.taille;
	this->data = new int[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = T.data[i];
	}
}

Tableau& Tableau::operator=(const Tableau& T)
{
	if (this->taille != T.taille) {
		delete[] this->data;
		this->taille = T.taille;
		this->data = new int[this->taille];
	}
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = T.data[i];
	}
	return *this;
}

Tableau Tableau::operator+(const Tableau& T) const
{
	if (this->taille != T.taille) {
		cout << "not the same size" << endl;
		return Tableau(0);
	}
	else {
		Tableau res(this->taille);
		for (int i = 0; i < res.taille; i++) {
			res.data[i] = this->data[i] + T.data[i];
		}
		return res;
	}
}

void Tableau::remplir()
{
	cout << "remplissage des valeurs du tableau" << endl;
	for (int i = 0; i < this->taille; i++) {
		cout << "T[" << i << "]" << endl;
		cin >> this->data[i];
	}
}

void Tableau::afficher() const
{
	for (int i = 0; i < this->taille; i++) {
		cout << "T[" << i << "]=" << this->data[i] << endl;
	}
}

Tableau::~Tableau()
{
	delete[] this->data;
}
