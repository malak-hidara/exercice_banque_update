#pragma once
#include "Compte.h"
namespace Bank {
	class Compte_epargne :public Compte
	{
	private:
		double taux_interet;
		int dureeBlocage;


	public:
		Compte_epargne(double, string, Date*, double, int);
		void debiterep(double montant);
		void ajoutInternet();
		void afficher()const;
	};
}

