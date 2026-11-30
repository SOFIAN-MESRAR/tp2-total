#pragma once
#include "Wallet.h"
#include <iostream>
using namespace std;
class StandardWallet :public Wallet
{
public:
	StandardWallet(double, string, string);
	double calculerfais(double montant) override;
	void consulter() const override;
	string affichertype() const override;

};

