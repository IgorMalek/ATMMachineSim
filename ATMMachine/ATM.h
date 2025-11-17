#ifndef ATM_H
#define ATM_H

#include "iostream"
#include "BankDatabase.h" // Include the BankDatabase class definition

class ATM {
public:
  void RunATM();
  BankDatabase database;

private:
  int choice = 0;
  void CheckCredentials(int accountNumber, int pin);
  void PrintMenuChoices();
};

#endif // ATM_H

