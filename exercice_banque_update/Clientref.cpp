#include "Clientref.h"
#include"Date.h"
#include "Compte.h"
using namespace Bank;
Clientref::Clientref(string n, string p, string c, Compte& cp, Date d) :nom(n), prenom(p), CIN(c), compte(cp), date(d)
{
}
void Clientref::afficher() const
{
    cout << "Nom : " << nom << endl;
    cout << "Prenom : " << prenom << endl;
    cout << "CIN : " << CIN << endl;
    cout << "Compte : ";
    compte.afficher();
    cout << "Date : ";
    date.afficher();
}
void Clientref::crediter(double montant) {
    compte.crediter(montant);
}
void Clientref::debiter(double montant) {
    compte.debiter(montant);
}