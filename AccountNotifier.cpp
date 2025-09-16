#include <iostream>
#include <string>

class AccountNotifier {
public:
    // Notify about account creation
    void notifyAccountDeletion(int accountNumber) {
        std::cout << "Account " << accountNumber << " removed successfully.\n";
    }
};
