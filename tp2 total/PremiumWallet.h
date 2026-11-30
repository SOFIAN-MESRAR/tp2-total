#pragma once
#include "Wallet.h"
class PremiumWallet :public Wallet
{
private:
	int cachbackcumule;
public:
	PremiumWallet(double, string, string);
	double calculerfais(double montant) override;
	void consulter() const override;
	string affichertype() const override;

	
  

};

