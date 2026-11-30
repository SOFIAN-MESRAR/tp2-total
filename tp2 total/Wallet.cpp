#include "Wallet.h"

int Wallet::nbWallets = 0;

Wallet::Wallet(double montant, string titulaire, string device)
	: id(++nbWallets), montant(montant), titulaire(titulaire), device(device)
{
}

void Wallet::consulter() const
{
	cout << "Wallet ID: " << id << endl;
	cout << "Titulaire: " << titulaire << endl;
	cout << "Device: " << device << endl;
}

void Wallet::deposer(double montant)
{
	if(montant > 0)
	{
		this->montant += montant;
	}
	else
	{
		cout << "Montant invalide pour le dépôt." << endl;
	}
}

double Wallet::retirer(double montant)
{ if( montant > 0 && montant <= this->montant)
	{
		this->montant -= montant;
		return montant;
	}
	else
	{
		cout << "Montant invalide pour le retrait." << endl;
		return 0.0;
	}
}

bool Wallet::payer(double montant)
{
	double frais = calculerfais(montant);
	double total = montant + frais;
	if(montant>0 &&total <= this->montant)
	{
		this->montant -= total;
		return true;
	}
	return false;
}

bool Wallet::payer(double montant, string beneficiaire)
{
	double frais = calculerfais(montant);
	double total = montant + frais;
	if(montant>0 &&total <= this->montant)
	{
		this->montant -= total;
		return true;
	}
	return false;
}

bool Wallet::transferer(double montant, Wallet& destination)
{
	if(this == &destination)
	{
		return false;
	}
	if(device != destination.device)
	{
		return false;
	}
	double frais = calculerfais(montant);
	double total = montant + frais;
	if(montant>0 && total <= this->montant)
	{
		this->montant -= total;
		destination.deposer(montant);
		return true;
	}
	return false;
}

Wallet::~Wallet()
{
}
