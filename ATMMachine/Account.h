#ifndef ACCOUNT_H
#define ACCOUNT_H

#include "string"
#include <vector>
#include "Transaction.h"


class Account : public std::enable_shared_from_this<Account> {
public:
  Account(int acc, int p, double bal); // Constructor
  int GetAccountNumber() const;
  bool ValidatePIN(int inputPIN) const;
  double GetBalance() const;
  void Deposit(double amount);
  bool Withdraw(double amount);

private:
  int accountNumber;
  int pin;
  double balance;
  std::vector<Transaction> history;


};

#endif // ACCOUNT_H
