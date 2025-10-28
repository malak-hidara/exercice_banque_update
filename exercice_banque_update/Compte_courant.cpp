#include "Compte_courant.h"
using namespace Bank;
Compte_courant::Compte_courant(double s, string dev, Date* d, double p) :Compte(s, dev, d)
{
	this->plafond = p;
}

void Compte_courant::debiter(double montant)
{
	if (montant <= 0) {
		cout << "Montant invalide. Le debit doit etre positif." << endl;
		return;
	}
	if (solde - montant >= plafond) {
		solde -= montant;
		cout << "debit de " << montant << " " << devise << "avec succes" << endl;
	}
	else {
		cout << "impossible de debiter : il ya un depassement de plafond" << endl;
	}
}
void Compte_courant::afficher() const
{
	cout << "*******info compte courant*******" << endl;
	Compte::afficher();

}
