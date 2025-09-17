#include <string>

struct SavingsFeeCalculator {
    double feeFor(double amount) const { return amount * 0.005; } 
};
struct CheckingFeeCalculator {
    double feeFor(double amount) const { return amount * 0.010; } 
};
