#pragma once
#include <iostream>
#include <string>

class Transaction {
private:
    std::string transactionType; // Type of transaction (e.g., "Deposit", "Withdrawal")
    double amount;               // Amount involved in the transaction
    std::string date;            // Date of the transaction

public:
    // Constructor
    Transaction(const std::string& type, double amt, const std::string& transactionDate)
        : transactionType(type), amount(amt), date(transactionDate) {}

    // Refactored: **Remove Assignments to Parameters**
    // Explanation: Used a local variable to avoid modifying method parameters directly.
    void setTransactionDetails(const std::string& type, double amt, const std::string& transactionDate) {
        std::string modifiedType = "Modified " + type;
        transactionType = modifiedType;
        amount = amt;
        date = transactionDate;
    }

    // Refactored: **Inline Temp**
    // Explanation: Removed the temporary variable and used the expression directly.
    bool isHighValueTransaction() const {
        return amount > 1000; // Inline the threshold check
    }

    // Display transaction details
    void displayTransaction() const {
        std::cout << "  [" << date << "] " << transactionType
                  << ": " << amount << "\n";
    }
};
