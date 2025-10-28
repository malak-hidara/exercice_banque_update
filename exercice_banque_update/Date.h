#pragma once
#include<iostream>
using namespace std;
class Date
{

private:
	int jour;
	int mois;
	int annee;

public:

	Date(int j = 01, int m = 01, int a = 2000);
	void afficher()const;

};

