#include <iostream>
#include <vector>
#include <string>
#include "Account.cpp" // Including the Account class
#include "AccountNotifier.cpp"

class Bank {
private:
    std::vector<Account> accounts; // List of accounts in the bank
    int accountCounter = 1000; // To generate unique account numbers

public:
    // Add a new account to the bank
    void addAccount(const std::string& holderName, double initialDeposit) {
        int newAccountNumber = ++accountCounter;
        Account newAccount(newAccountNumber, holderName, initialDeposit);
        accounts.push_back(newAccount);
        std::cout << "Account created successfully! Account Number: " << newAccountNumber << "\n";
    }

    // Find an account by account number
    Account* findAccount(int accountNumber) {
        for (auto& account : accounts) {
            if (account.getAccountNumber() == accountNumber) {
                return &account; // Return a pointer to the account
            }
        }
        return nullptr;
    }

    // Display details of all accounts
    void displayAllAccounts() {
        if (accounts.empty()) {
            std::cout << "No accounts found in the bank.\n";
            return;
        }

        std::cout << "====== All Bank Accounts ======\n";
        for (const auto& account : accounts) {
            account.displayAccountDetails();
        }
    }

    // Remove an account by account number
    void removeAccount(int accountNumber) {
        for (auto it = accounts.begin(); it != accounts.end(); ++it) {
            if (it->getAccountNumber() == accountNumber) {
                accounts.erase(it);
                // Use AccountNotifier to notify about account creation
                // Example of **Inline Class**
                AccountNotifier notifier;
                notifier.notifyAccountDeletion(accountNumber);
                return;
            }
        }
        std::cout << "Account not found!\n";
    }

    // Example of **Introduce Explaining Variable**
    bool isBankOperational() {
        // Complex condition without explaining variables
        if (accounts.size() > 0 && accountCounter > 1000 && accounts[0].getBalance() > 0) {
            return true;
        }
        return false;
    }
};
