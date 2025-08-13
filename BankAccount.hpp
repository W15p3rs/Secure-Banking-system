#pragma once
#include <string>
#include <iostream>

using namespace std;

class BankAccount{
    private:
        string accountNumber;
        double balance;

    public:
        //Bank account constructor
        BankAccount(string accountNumber, double initialBalance);
        //Getters
        string getAccountNumber() const;
        double getBalance() const;
        //Setters
        void setAccountNumber(string newValue);
        void setBalance(double newBalance);
    
        //Transaction methods
        class Transaction {

        public:
            void deposit(BankAccount& accountNumber, double plusAmount);
            bool withdraw(BankAccount& accountNumber, double minusAmount);
    };
    

};