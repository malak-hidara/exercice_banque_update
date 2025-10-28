// exercice_banque_update.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Date.h"
#include"Compte.h"
#include"Client.h"
#include"Clientref.h"
#include"Compte_courant.h"
#include"Compte_epargne.h"
using namespace std;
using namespace Bank;
int main()
{
    cout << "*******exercice banque**********" << endl;
    Date d1(02, 06, 2005);
    Date* d2 = new Date(28, 10, 2025);
    Compte c1(9000, "MAD", d2);
    //client par reference
    Clientref C("Malak ", "Hidara", "XX249280", c1, d1);
    C.afficher();
    cout << " depot de 1000dh" << endl;
    C.crediter(1000);
    C.afficher();
    cout << "retrait de 500dh" << endl;
    C.debiter(500);
    C.afficher();
    //client par adresse
    Client Cl("Malak ", "Hidara", "XX249280", &c1, d1);
    Cl.afficher();
    cout << "depot de 1000dh" << endl;
    Cl.crediter(1000);
    Cl.afficher();
    cout << "retrait de 500dh" << endl;
    Cl.debiter(500);
    Cl.afficher();
    //compte courant
    cout << "-----test Compte courant-----" << endl;
    Compte_courant cc(9000, "MAD", d2, 100);
    cc.afficher();
    cout << "retrait de 1000 MAD" << endl;
    cc.debiter(1000);
    cout << "ajout de 200 MAD" << endl;
    cc.crediter(200);
    //compte epargne
    cout << "-----test Compte epargne-----" << endl;
    Compte_epargne ce(8000, "MAD", d2, 0.03, 6);
    ce.afficher();
    cout << "retrait de 1000 MAD" << endl;
    ce.debiterep(1000);
    ce.ajoutInternet();
    cout << "votre solde apres l'ajout des interts :  " << endl;
    ce.afficher();

    delete d2;
}
// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
