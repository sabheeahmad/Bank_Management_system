#include <iostream>
#include "Bank.cpp" // Includes the Bank class, which internally uses Account and Transaction

int main() {
    Bank bank; // Create a Bank object
    int choice;

    while (true) {
        // Menu options
        std::cout << "\n====== BANK MANAGEMENT SYSTEM ======\n";
        std::cout << "1. Create a New Account\n";
        std::cout << "2. Deposit Money\n";
        std::cout << "3. Withdraw Money\n";
        std::cout << "4. View Account Details\n";
        std::cout << "5. View All Accounts\n";
        std::cout << "6. Remove an Account\n";
        std::cout << "7. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: {
                std::string name;
                double initialDeposit;
                std::cout << "Enter Account Holder Name: ";
                std::cin.ignore(); // Clear the input buffer
                std::getline(std::cin, name);
                std::cout << "Enter Initial Deposit: ";
                std::cin >> initialDeposit;

                bank.addAccount(name, initialDeposit);
                break;
            }
            case 2: {
                int accountNumber;
                double amount;
                std::cout << "Enter Account Number: ";
                std::cin >> accountNumber;
                std::cout << "Enter Amount to Deposit: ";
                std::cin >> amount;

                Account* account = bank.findAccount(accountNumber);
                if (account) {
                    account->deposit(amount);
                } else {
                    std::cout << "Account not found!\n";
                }
                break;
            }
            case 3: {
                int accountNumber;
                double amount;
                std::cout << "Enter Account Number: ";
                std::cin >> accountNumber;
                std::cout << "Enter Amount to Withdraw: ";
                std::cin >> amount;

                Account* account = bank.findAccount(accountNumber);
                if (account) {
                    account->withdraw(amount);
                } else {
                    std::cout << "Account not found!\n";
                }
                break;
            }
            case 4: {
                int accountNumber;
                std::cout << "Enter Account Number: ";
                std::cin >> accountNumber;

                Account* account = bank.findAccount(accountNumber);
                if (account) {
                    account->displayAccountDetails();
                } else {
                    std::cout << "Account not found!\n";
                }
                break;
            }
            case 5: {
                bank.displayAllAccounts();
                break;
            }
            case 6: {
                int accountNumber;
                std::cout << "Enter Account Number to Remove: ";
                std::cin >> accountNumber;

                bank.removeAccount(accountNumber);
                break;
            }
            case 7: {
                std::cout << "Exiting the system. Goodbye!\n";
                return 0;
            }
            default: {
                std::cout << "Invalid choice. Please try again.\n";
            }
        }
    }

    return 0;
}
