#include "Account.h"
#include "iostream"

Account::Account(int acc, int p, double bal) : accountNumber(acc), pin(p), balance(bal) {}

int Account::GetAccountNumber() const { return accountNumber; }
bool Account::ValidatePIN(int inputPIN) const { return inputPIN == pin; }
double Account::GetBalance() const { return balance; }
void Account::Deposit(double amount) {
  balance += amount;
  history.emplace_back(shared_from_this(), TransactionType::Deposit, amount);
}

bool Account::Withdraw(double amount)
{
  if (amount <= balance)
  {
    balance -= amount;
    history.emplace_back(shared_from_this(), TransactionType::Withdraw, amount);
    return true;
  }
  return false;
}
