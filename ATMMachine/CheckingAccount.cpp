#include "CheckingAccount.h"

bool CheckingAccount::Withdraw(double amount) 
{
  if (amount <= balance) 
  {
    balance -= amount;
    history.emplace_back(shared_from_this(), TransactionType::Withdraw, amount);
    return true;
  }
  return false;
}