#include <iostream>
#include <string>
#include <vector>

class TransactionBook; 

class Account {
public:
    int number;
    std::string holderFirst, holderLast, holderEmail; 
    std::string accountType; 
    double balance;
    double tempDiscount;     

    TransactionBook* book;   

    Account(int num,
            const std::string& first, const std::string& last, const std::string& email,
            const std::string& type, double initialDeposit,
            int y,int m,int d) 
        : number(num), holderFirst(first), holderLast(last), holderEmail(email),
          accountType(type), balance(0.0), tempDiscount(0.0), book(nullptr)
    {
        deposit(initialDeposit, y,m,d); 
    }

    void deposit(double amount, int y,int m,int d) { 
        if (amount <= 0) return;
        ensureBook();
        tempDiscount = 0.0; 
        book->addDeposit(amount, y,m,d);
        balance += amount;
        tempDiscount = 0.0; 
    }

    void withdraw(double amount, int y,int m,int d) {
        if (amount <= 0 || amount > balance) return;
        ensureBook();
        book->addWithdrawal(amount, y,m,d);
        balance -= amount;
    }

    void printSummary() const {
        std::cout << "Account #" << number << " | Holder: "
                  << holderFirst << " " << holderLast
                  << " | Email: " << holderEmail
                  << " | Type: " << accountType
                  << " | Balance: " << balance << "\n";
    }

private:
    void ensureBook();
};
