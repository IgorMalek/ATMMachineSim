#pragma once
#include <string>
#include <memory>

class Account; // forward declaration

enum class TransactionType { Deposit, Withdraw };

class Transaction {
private:
  std::weak_ptr<Account> account;
  TransactionType type;
  double amount;
  std::string date;

  std::string GetTypeAsString() const;

public:
  Transaction(std::shared_ptr<Account> acc, TransactionType t, double amt);
  void Print() const;
};
