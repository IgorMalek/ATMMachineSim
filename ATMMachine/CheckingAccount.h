// CheckingAccount.h
#pragma once
#include "Account.h"

class CheckingAccount : public Account 
{
public:
  CheckingAccount(int acc, int p, double bal) : Account(acc, p, bal) {}
  bool Withdraw(double amount) override;
  std::string GetAccountType() const override { return "Checking"; }
};