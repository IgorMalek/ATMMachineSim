#include "Transaction.h"
#include "Account.h"     // potrzebne, by użyć Account::GetBalance()
#include <iostream>
#include <ctime>

Transaction::Transaction(std::shared_ptr<Account> acc, TransactionType t, double amt)
  : account(acc), type(t), amount(amt)
{
  time_t now = time(nullptr);
  date = ctime(&now);
  if (!date.empty() && date.back() == '\n')
    date.pop_back();
}

std::string Transaction::GetTypeAsString() const {
  switch (type) {
  case TransactionType::Deposit: return "Deposit";
  case TransactionType::Withdraw: return "Withdraw";
  default: return "Unknown";
  }
}

void Transaction::Print() const {
  if (auto acc = account.lock()) {
    std::cout << "[" << date << "] "
      << GetTypeAsString()
      << " $" << amount
      << " | Balance: $" << acc->GetBalance()
      << "\n";
  }
  else {
    std::cout << "[" << date << "] "
      << GetTypeAsString()
      << " $" << amount
      << " | (Account expired)\n";
  }
}
