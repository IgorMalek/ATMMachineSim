// BankDatabase.cpp (poprawione)
#include "BankDatabase.h"
#include "iostream"
#include "memory"

BankDatabase::BankDatabase() {
  // Create some test accounts
  accounts.push_back(std::make_shared<Account>(12345, 1111, 500.0));
  accounts.push_back(std::make_shared<Account>(67890, 2222, 1000.0));
}

std::shared_ptr<Account> BankDatabase::AuthenticateUser(int accNum, int pin)
{
  for (auto& account : accounts)
  {
    if (account->GetAccountNumber() == accNum && account->ValidatePIN(pin))
    {
      // Teraz po prostu zwracamy kopi? shared_ptr.
      return account;
    }
  }

  return nullptr;
}