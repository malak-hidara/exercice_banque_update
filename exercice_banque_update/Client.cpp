#include "Client.h"
using namespace Bank;
int Bank::Client::nbreinstance = 0;
int Bank::Client::idcount = 0;
Client::Client(string n, string p, string c, Compte* cmp, Date d) :compte(cmp)
{
	nbreinstance++;
	idcount++;
	this->Numclient = idcount;
	this->nom = n;
	this->prenom = p;
	this->CIN = c;
	this->date = d;
}
void Client::afficher() const {
	cout << "*****info client******" << endl;
	cout << "nul_client: " << this->Numclient << endl;
	cout << "Nom : " << this->nom << endl;
	cout << "Prenom: " << this->prenom << endl;
	cout << "  CIN : " << this->CIN << endl;
	cout << "  date de naissance : " << endl;
	this->date.afficher();
	cout << endl;
	this->compte->afficher();
}
Client Bank::Client::creator(string n, string p, string c, Compte* cmp, Date d)
{
	if (nbreinstance < 3) {
		return Client(n, p, c, cmp, d);
	}
	else {
		cout << "impossible limit c'est 3 client " << endl;
		exit;
	}

}
void Client::crediter(double montant) {
	if (compte) {
		compte->crediter(montant);
	}
	else {
		cout << "pas de compte associe " << endl;
	}
}

void Client::debiter(double montant) {
	if (compte) {
		compte->debiter(montant);
	}
	else {
		cout << "pas de compte associe" << endl;
	}
}

Bank::Client::~Client()
{
	nbreinstance--;
	cout << "call for client destructor" << endl;
}
