#include <iostream>
#include <string>
#include "Account.cpp" // Include Account directly

class Bank; // Forward declaration of the Bank class

class AccountCreationHelper {
private:
    Bank* bank;              // Pointer to the Bank object
    std::string holderName;  // Account holder's name
    double initialDeposit;   // Initial deposit amount

public:
    // Constructor to initialize the helper
    AccountCreationHelper(Bank* b, const std::string& name, double deposit)
        : bank(b), holderName(name), initialDeposit(deposit) {}

    // Method to perform account creation
    void createAccount();
};
