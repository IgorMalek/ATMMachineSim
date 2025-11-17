// BankDatabase.cpp (poprawione)
#include "BankDatabase.h"
#include "CheckingAccount.h"
#include "SavingAccount.h"
#include "iostream"
#include "memory"

BankDatabase::BankDatabase() {
  // Create some test accounts
  accounts.push_back(std::make_shared<CheckingAccount>(12345, 1111, 500.0));
  accounts.push_back(std::make_shared<SavingAccount>(67890, 2222, 1000.0));
  accounts.push_back(std::make_shared<CheckingAccount>(13579, 3333, 200.0));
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