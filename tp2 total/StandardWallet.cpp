#include "StandardWallet.h"

StandardWallet::StandardWallet(double montant, string titulaire, string device)
	: Wallet(montant, titulaire, device)
{
}

double StandardWallet::calculerfais(double montant)
{ 
	return montant*0.02;
}

void StandardWallet::consulter() const
{
	Wallet::consulter();
	cout << "Type de Wallet: Standard" << endl;
}

string StandardWallet::affichertype() const
{
	return "Standard";
}
