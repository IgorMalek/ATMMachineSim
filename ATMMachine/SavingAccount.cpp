#include "SavingAccount.h"
#include "iostream"

bool SavingAccount::Withdraw(double amount) 
{
  if (balance - amount < MIN_BALANCE) 
  {
    std::cout << "Withdrawal failed: Minimum balance of $" << MIN_BALANCE << " required.\n";
    return false;
  }

  return Account::Withdraw(amount);
}