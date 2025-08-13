#include <string>
#include <iostream>

using namespace std;

class BankAccount{

    private:

    string accountNumber;
    double balance;

    




    public:

    BankAccount(string accountNumber, double balance) :
        accountNumber(accountNumber), balance(balance){};
        
    class Transaction {
        private:
        public:
            void deposit(BankAccount& accountNumber, double plusAmount);
            void withdraw(BankAccount& accountNumber, double minusAmount);
    };
    
    string getAccountNumber();
    double getBalance();

    void setAccountNumber(string newValue);
    void setBalance(double newBalance);
};