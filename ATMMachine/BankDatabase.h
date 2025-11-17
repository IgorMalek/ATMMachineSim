#ifndef BANKDATABASE_H
#define BANKDATABASE_H

#include "vector"
#include "memory"
#include "Account.h"

class BankDatabase {
public:
  BankDatabase();
  std::shared_ptr<Account> AuthenticateUser(int accNum, int pin);

private:
  std::vector<std::shared_ptr<Account>> accounts;
};

#endif // BANKDATABASE_H
