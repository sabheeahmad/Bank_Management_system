#include <iostream>
class Notifier {
public:
    void notifyCreated(int acc){ std::cout << "Account created: " << acc << "\n"; }
    void notifyRemoved(int acc){ std::cout << "Account removed: " << acc << "\n"; }
};
