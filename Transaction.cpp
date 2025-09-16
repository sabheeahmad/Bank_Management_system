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

    // Example of **Remove Assignments to Parameters**
    void setTransactionDetails(std::string type, double amt, std::string transactionDate) {
        // Modifying method parameters directly (bad smell)
        type = "Modified " + type;
        transactionType = type;
        amount = amt;
        date = transactionDate;
    }

    // Example of **Inline Temp Bad Smell**
    bool isHighValueTransaction() const {
        double highValueThreshold = 1000; // Temporary variable, only used once
        return amount > highValueThreshold;
    }

    // Display transaction details
    void displayTransaction() const {
        std::cout << "  [" << date << "] " << transactionType
                  << ": " << amount << "\n";
    }
};
