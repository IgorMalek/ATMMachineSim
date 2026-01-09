#include "ATM.h"
#include "iostream"

//try lambda 
//splitting into smaller functions

int main() 
{
  ATM atm;
  atm.RunATM(); 
  return 0;
}

void ATM::RunATM()
{
  std::cout << "Welcome to the ATM!\n";

  int accountNumber, pin;
  std::cout << "Enter account number: ";
  std::cin >> accountNumber;
  std::cout << "Enter PIN: ";
  std::cin >> pin;

  
  auto userAccount = database.AuthenticateUser(accountNumber, pin);

  if (!userAccount) 
  {
    std::cout << "Invalid credentials. Exiting ATM.\n";
    return;
  }

  while (choice != 4)
  {
    PrintMenuChoices();
    std::cin >> choice;

    switch (choice)
    {
    case 1:
      std::cout << "Your balance: $" << userAccount->GetBalance() << "\n";
      break;
    case 2: {
      double depositAmount;
      std::cout << "Enter deposit amount: ";
      std::cin >> depositAmount;
      userAccount->Deposit(depositAmount);
      std::cout << "Deposit successful. New balance: $" << userAccount->GetBalance() << "\n";
      break;
    }
    case 3: {
      double withdrawAmount;
      std::cout << "Enter withdrawal amount: ";
      std::cin >> withdrawAmount;
      if (userAccount->Withdraw(withdrawAmount))
        std::cout << "Please take your cash. New balance: $" << userAccount->GetBalance() << "\n";
      else
        std::cout << "Insufficient funds.\n";
      break;
    }
    case 4:
      std::cout << "Thank you for using the ATM!\n";
      break;
    default:
      std::cout << "Invalid option.\n";
    }
  }
}

void ATM::PrintMenuChoices()
{
  std::cout << "\n--- ATM Menu ---\n";
  std::cout << "1. Check Balance\n";
  std::cout << "2. Deposit\n";
  std::cout << "3. Withdraw\n";
  std::cout << "4. Exit\n";
  std::cout << "Choose an option: ";
}

