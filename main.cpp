#include <iostream>
#include <vector>
#include <string>
#include <ctime>

class Transaction {
public:
    double amount;
    std::string type;
    std::string date;
    std::string description;

    Transaction(double amt, std::string tx_type, std::string desc = "No description")
        : amount(amt), type(tx_type), description(desc) {
        time_t now = time(0);
        date = ctime(&now);
        if (!date.empty() && date.back() == '\n') {
            date.pop_back();
        }
    }
};

class Account {
private:
    double balance;
    std::vector<Transaction> history;

public:
    Account() : balance(0.0) {}

    void deposit(double amount, std::string description = "No description") {
        if (amount > 0) {
            balance += amount;
            history.push_back(Transaction(amount, "Deposit", description));
        }
    }

    void withdraw(double amount, std::string description = "No description") {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            history.push_back(Transaction(amount, "Withdrawal", description));
        } else {
            std::cout << "Insufficient funds or invalid amount." << std::endl;
        }
    }

    void show_history() {
        std::cout << "Transaction History:" << std::endl;
        for (const auto& tx : history) {
            std::cout << tx.date << "  " << tx.type << "   " << tx.amount << "      " << tx.description << std::endl;
        }
    }
};

int main() {
    Account account;
    int choice;
    double amount;
    std::string description;

    do {
        std::cout << "\n1. Deposit" << std::endl;
        std::cout << "2. Withdraw" << std::endl;
        std::cout << "3. See transaction history" << std::endl;
        std::cout << "4. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Enter amount to deposit: ";
                std::cin >> amount;
                std::cout << "Enter description: ";
                std::cin.ignore();
                std::getline(std::cin, description);
                account.deposit(amount, description);
                break;
            case 2:
                std::cout << "Enter amount to withdraw: ";
                std::cin >> amount;
                std::cout << "Enter description: ";
                std::cin.ignore();
                std::getline(std::cin, description);
                account.withdraw(amount, description);
                break;
            case 3:
                account.show_history();
                break;
            case 4:
                std::cout << "Exiting..." << std::endl;
                break;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
        }
    } while (choice != 4);

    return 0;
}
