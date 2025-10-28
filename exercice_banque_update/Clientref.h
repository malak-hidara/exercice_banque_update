#pragma once
#include"Date.h"
#include "Compte.h"
using namespace std;
namespace Bank {
	class Clientref
	{
	private:
		string nom;
		string prenom;
		string CIN;
		Compte& compte;
		Date date;

	public:

		Clientref(string, string, string, Compte&, Date);
		void afficher()const;
		void crediter(double);
		void debiter(double);
	};
}
