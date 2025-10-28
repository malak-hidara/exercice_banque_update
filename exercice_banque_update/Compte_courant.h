#pragma once
#include "Compte.h"
namespace Bank {
    class Compte_courant : public Compte
    {

    private:
        double plafond;

    public:

        Compte_courant(double, string, Date*, double);
        void debiter(double montant);
        void afficher() const;

    };
}
