#include "Compte_epargne.h"
using namespace Bank;
Compte_epargne::Compte_epargne(double s, string d, Date* dt, double t, int duree) :Compte(s, d, dt)
{
	this->taux_interet = t;
	this->dureeBlocage = duree;
}

void Compte_epargne::debiterep(double montant)
{
	cout << "Retrait impossible avant " << this->dureeBlocage << "moois de blocage " << endl;
}
void Compte_epargne::ajoutInternet()
{
	double interet = taux_interet * solde;
	solde += interet;
}
void Compte_epargne::afficher() const {
	cout << "*******info compte epargne********" << endl;
	Compte::afficher();
	cout << "Taux d'interet :  " << this->taux_interet * 100 << "%  , Duree blocage :  " << dureeBlocage << "mois" << endl;
}
