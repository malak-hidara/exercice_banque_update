#pragma once
#include<iostream>
#include"Date.h"
using namespace std;
namespace Bank {
	class Compte
	{

	private:
		static  int count;
		int num_compte;
		Date* createdon;
	protected:
		double solde;
		string devise;
	public:
		Compte(double, string, Date*);
		void afficher()const;
		void crediter(double montant);
		void debiter(double montant);
		~Compte();
	};
}
