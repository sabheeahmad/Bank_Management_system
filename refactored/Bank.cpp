#pragma once
#include <iostream>
#include <vector>
#include <string>
#include "Account.cpp" // Include Account
#include "AccountCreationHelper.cpp" // Include AccountCreationHelper

class Bank {
private:
    std::vector<Account> accounts; // List of accounts in the bank
    int accountCounter = 1000;     // To generate unique account numbers

    // Helper method to add an account to the bank
    void addAccountToBank(const Account& newAccount) {
        accounts.push_back(newAccount);
    }

    // Grant AccountCreationHelper access to only account creation functionality
    friend class AccountCreationHelper;

public:
    // Refactored addAccount method using AccountCreationHelper
    void addAccount(const std::string& holderName, double initialDeposit) {
        AccountCreationHelper(this, holderName, initialDeposit).createAccount();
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

    // Find an account by account number
    Account* findAccount(int accountNumber) {
        for (auto& account : accounts) {
            if (account.getAccountNumber() == accountNumber) {
                return &account; // Return a pointer to the account
            }
        }
        return nullptr;
    }

    // Remove an account by account number
    void removeAccount(int accountNumber) {
        for (auto it = accounts.begin(); it != accounts.end(); ++it) {
            if (it->getAccountNumber() == accountNumber) {
                accounts.erase(it);
                std::cout << "Account " << accountNumber << " removed successfully.\n";
                return;
            }
        }
        std::cout << "Account not found!\n";
    }
};

// Implementation of createAccount in AccountCreationHelper
void AccountCreationHelper::createAccount() {
    // Generate a unique account number
    int newAccountNumber = ++(bank->accountCounter);

    // Create a new account
    Account newAccount(newAccountNumber, holderName, initialDeposit);

    // Add the account to the bank using the helper method
    bank->addAccountToBank(newAccount);

    // Output success message
    std::cout << "Account created successfully! Account Number: " << newAccountNumber << "\n";
}
