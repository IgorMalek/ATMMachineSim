#pragma once
#include "Account.h"

class SavingAccount : public Account 
{
private:
  const double MIN_BALANCE = 100.0;
public:
  SavingAccount(int acc, int p, double bal) : Account(acc, p, bal) {}
  bool Withdraw(double amount) override; // Nadpisanie z własną logiką
  std::string GetAccountType() const override { return "Saving"; }
};