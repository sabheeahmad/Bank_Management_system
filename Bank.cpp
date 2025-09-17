#include <iostream>
#include <vector>
#include <string>
#include "AbstractHook.h"
#include "Transaction.cpp"  
#include "Account.cpp"      
#include "Notifier.cpp"     
#include "Fees.cpp"         

class Bank : public AbstractHook {
public:
    std::vector<Account*> accounts;
    int counter; 

    Bank(): counter(1000) {}

    int createAccount(const std::string& first, const std::string& last, const std::string& email,
                      const std::string& type, double initialDeposit,
                      int y,int m,int d) 
    {
        beforeAction(); 
        int newNo = ++counter;
        auto* a = new Account(newNo, first, last, email, type, initialDeposit, y,m,d);
        a->book = new TransactionBook(); 
        accounts.push_back(a);

        Notifier n; n.notifyCreated(newNo); 

        afterAction();
        return newNo;
    }

    bool deposit(int number, double amt, int y,int m,int d) {
        Account* a = find(number);
        if (!a) return false;
        if (a->accountType == "Savings") { 
            SavingsFeeCalculator sfc;
            double fee = sfc.feeFor(amt);   
            a->deposit(amt - fee, y,m,d);
        } else if (a->accountType == "Checking") {
            CheckingFeeCalculator cfc;
            double fee = cfc.feeFor(amt);
            a->deposit(amt - fee, y,m,d);
        } else {
            a->deposit(amt, y,m,d);
        }
        return true;
    }

    bool withdraw(int number, double amt, int y,int m,int d) {
        Account* a = find(number);
        if (!a) return false;
        a->withdraw(amt, y,m,d);
        return true;
    }

    void printAll() const {
        for (auto* a : accounts) a->printSummary(); 
    }

    void printOne(int number) const {
        Account* a = const_cast<Bank*>(this)->find(number);
        if (!a) { std::cout << "Not found\n"; return; }
        a->printSummary();
        if (a->book) a->book->printAll(); 
    }

    bool removeAccount(int number) {
        for (size_t i=0;i<accounts.size();++i) {
            if (accounts[i]->number == number) {
                Notifier n; n.notifyRemoved(number);
                delete accounts[i]->book;
                delete accounts[i];
                accounts.erase(accounts.begin()+i);
                return true;
            }
        }
        return false;
    }

    Account* find(int number) const {
        for (auto* a : accounts) if (a->number == number) return a;
        return nullptr;
    }
};

void Account::ensureBook(){
    if (!book) book = new TransactionBook();
}
