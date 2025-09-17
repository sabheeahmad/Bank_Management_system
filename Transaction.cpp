#include <iostream>
#include <string>
#include <vector>

class Transaction {
public:
    std::string type; 
    double amount;
    std::string date; 
    Transaction(const std::string& t, double a, const std::string& d)
        : type(t), amount(a), date(d) {}
};

class TransactionBook {
public:
    std::vector<Transaction> txs;

    
    void addDeposit(double amt, int y,int m,int d){
        txs.emplace_back("Deposit", amt, toDate(y,m,d));
    }
    void addWithdrawal(double amt, int y,int m,int d){
        txs.emplace_back("Withdrawal", amt, toDate(y,m,d));
    }

    
    void printAll() const {
        for (auto& t : txs) {
            if (t.type == "Deposit") {
                std::cout << "[" << t.date << "] Deposit: " << t.amount;
                if (t.amount > 1000) std::cout << " (HIGH VALUE)"; 
                std::cout << "\n";
            } else if (t.type == "Withdrawal") {
                std::cout << "[" << t.date << "] Withdrawal: " << t.amount;
                if (t.amount > 1000) std::cout << " (HIGH VALUE)";
                std::cout << "\n";
            } else {
                std::cout << "[" << t.date << "] Unknown: " << t.amount << "\n";
            }
        }
    }

    
    void applyTo(double& balance) const {
        for (auto& t : txs) {
            if (t.type == "Deposit") {
                balance += t.amount;
            } else if (t.type == "Withdrawal") {
                balance -= t.amount;
            }
        }
    }

private:
    
    static std::string toDate(int y,int m,int d){
        char buf[32];
        snprintf(buf, sizeof(buf), "%04d-%02d-%02d", y,m,d);
        return std::string(buf);
    }
};
