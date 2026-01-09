#ifndef ATM_H
#define ATM_H

#include "iostream"
#include "BankDatabase.h"

class ATM {
public:
  void RunATM();
  BankDatabase database;

private:
  int choice = 0;
  void PrintMenuChoices();
};

#endif // ATM_H

