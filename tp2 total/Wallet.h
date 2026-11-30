#pragma once
#include <iostream>
using namespace std;
class Wallet
{
private:
	const int id;
	double montant;
	const string device;
	string titulaire;
	static int nbWallets;
public:
	Wallet(double , string , string );
	virtual void consulter() const ;
	virtual double calculerfais(double montant) = 0;
	virtual void deposer(double);
	virtual double retirer(double);
	virtual string affichertype() const=0;
	virtual bool payer(double montant);	
	virtual bool payer(double montant, string beneficiaire);
	virtual bool transferer(double montant, Wallet& destination);
	virtual ~Wallet();
	

};

