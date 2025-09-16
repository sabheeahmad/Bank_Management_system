#pragma once
#include <iostream>
#include <vector>
#include <string>
#include "Transaction.cpp" // Include Transaction directly

class Account {
private:
    int accountNumber;                  // Unique account number
    std::string holderName;             // Account holder's name
    double balance;                     // Current balance
    std::vector<Transaction> transactions; // List of transactions

public:
    // Constructor
    Account(int accNumber, const std::string& name, double initialDeposit)
        : accountNumber(accNumber), holderName(name), balance(initialDeposit) {
        transactions.emplace_back("Deposit", initialDeposit, "01-19-2025");
    }

    // Getters
    int getAccountNumber() const {
        return accountNumber;
    }

    std::string getHolderName() const {
        return holderName;
    }

    double getBalance() const {
        return balance;
    }

    // Refactored: Removed Inline Method
    // Explanation: The trivial condition is used directly in `getOverdraftStatus`.
    int getOverdraftStatus() const {
        return (balance < 0) ? -1 : 1;
    }

    // Refactored: Split Temporary Variable
    // Explanation: Introduced separate variables for balance and transaction count.
    void displayBalanceAndTransactionCount() {
        const double currentBalance = balance; // Separate variable for balance
        std::cout << "Balance: " << currentBalance << "\n";

        const int transactionCount = transactions.size(); // Separate variable for transaction count
        std::cout << "Transaction Count: " << transactionCount << "\n";
    }

    // Deposit money into the account
    void deposit(double amount) {
        if (amount <= 0) {
            std::cout << "Deposit amount must be greater than zero.\n";
            return;
        }
        balance += amount;
        transactions.emplace_back("Deposit", amount, "01-19-2025");
        std::cout << "Deposit successful! New balance: " << balance << "\n";
    }

    // Withdraw money from the account
    void withdraw(double amount) {
        if (amount <= 0) {
            std::cout << "Withdrawal amount must be greater than zero.\n";
            return;
        }
        if (amount > balance) {
            std::cout << "Insufficient balance! Current balance: " << balance << "\n";
            return;
        }
        balance -= amount;
        transactions.emplace_back("Withdrawal", amount, "01-19-2025");
        std::cout << "Withdrawal successful! New balance: " << balance << "\n";
    }

    // Display account details
    void displayAccountDetails() const {
        std::cout << "Account Number: " << accountNumber << "\n"
                  << "Holder Name: " << holderName << "\n"
                  << "Balance: " << balance << "\n"
                  << "Transaction History:\n";

        for (const auto& transaction : transactions) {
            transaction.displayTransaction();
        }
        std::cout << "=============================\n";
    }
};
