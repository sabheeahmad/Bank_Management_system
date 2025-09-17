#include <iostream>
#include <string>
#include "Bank.cpp" 

int main(){
    Bank bank;
    while (true) {
        std::cout << "\n====== BANK SYSTEM (SMELLY) ======\n"
                     "1. Create\n2. Deposit\n3. Withdraw\n4. View\n5. View All\n6. Remove\n7. Exit\n"
                     "Choice: ";
        int choice; std::cin >> choice;
        if (!std::cin) { std::cin.clear(); std::cin.ignore(1024,'\n'); continue; }

        if (choice == 1) { 
            std::string f,l,e,t; double init; int y,m,d;
            std::cout << "First: "; std::cin >> f;
            std::cout << "Last: ";  std::cin >> l;
            std::cout << "Email: "; std::cin >> e;
            std::cout << "Type (Savings/Checking): "; std::cin >> t;
            std::cout << "Initial: "; std::cin >> init;
            std::cout << "Y M D: "; std::cin >> y >> m >> d;
            int no = bank.createAccount(f,l,e,t,init,y,m,d);
            std::cout << "Created #" << no << "\n";
        } else if (choice == 2) {
            int no,y,m,d; double amt;
            std::cout << "Acc#: "; std::cin >> no;
            std::cout << "Amt: "; std::cin >> amt;
            std::cout << "Y M D: "; std::cin >> y >> m >> d;
            bank.deposit(no, amt, y,m,d);
        } else if (choice == 3) {
            int no,y,m,d; double amt;
            std::cout << "Acc#: "; std::cin >> no;
            std::cout << "Amt: "; std::cin >> amt;
            std::cout << "Y M D: "; std::cin >> y >> m >> d;
            bank.withdraw(no, amt, y,m,d);
        } else if (choice == 4) {
            int no; std::cout << "Acc#: "; std::cin >> no;
            bank.printOne(no);
        } else if (choice == 5) {
            bank.printAll();
        } else if (choice == 6) {
            int no; std::cout << "Acc#: "; std::cin >> no;
            bank.removeAccount(no);
        } else if (choice == 7) {
            std::cout << "Bye\n"; break;
        } else {
            std::cout << "Invalid\n";
        }
    }
}
