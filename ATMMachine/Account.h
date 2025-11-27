#ifndef ACCOUNT_H
#define ACCOUNT_H

#include "string"
#include <vector>
#include "Transaction.h"


class Account : public std::enable_shared_from_this<Account> {
public:
  Account(int acc, int p, double bal); // Constructor
  virtual ~Account() = default;
  int GetAccountNumber() const;
  bool ValidatePIN(int inputPIN) const;
  double GetBalance() const;
  void Deposit(double amount);
  virtual bool Withdraw(double amount);
  virtual std::string GetAccountType() const = 0;

protected:
  int accountNumber;
  int pin;
  double balance;
  std::vector<Transaction> history;


};

#endif // ACCOUNT_H
