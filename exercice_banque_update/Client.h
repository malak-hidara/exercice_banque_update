#pragma once
#include<iostream>
#include"Date.h"
#include "Compte.h"
using namespace std;
namespace Bank {
	class Client
	{

	private:
		static int nbreinstance;
		static int idcount;
		int Numclient;
		string nom;
		string prenom;
		string CIN;
		Compte* compte;
		Date date;

	public:

		Client(string, string, string, Compte*, Date);
		void afficher()const;
		static Client creator(string, string, string, Compte*, Date);
		void crediter(double);
		void debiter(double);
		~Client();
	};
}
