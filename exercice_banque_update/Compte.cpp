#include "Compte.h"
using namespace Bank;
int Bank::Compte::count = 0;
Bank::Compte::Compte(double s, string dev, Date* d) :solde(s), devise(dev), createdon(d)
{
	count++;
	this->num_compte = count;
	cout << "call for account constructor" << endl;
}
void Compte::afficher() const
{
	cout << "*****info compte*****" << endl;
	cout << "Num compte :" << this->num_compte << endl;
	cout << " Solde : " << this->solde << "" << this->devise << endl;
	cout << "date de cration : ";
	this->createdon->afficher();
}

void Compte::crediter(double montant)
{
	if (montant > 0) {
		solde += montant;
		cout << montant << "" << devise << "  deposes avec succes" << endl;
	}
	else {
		cout << "montant invalide" << endl;
	}
}

void Compte::debiter(double montant)
{
	if (montant > 0 && montant <= solde) {
		solde -= montant;
		cout << montant << " " << devise << "  retires avec succes" << endl;
	}
	else {
		cout << "retrait impossible" << endl;
	}
}

Bank::Compte::~Compte()
{
	cout << "call for account destructor" << endl;
}
