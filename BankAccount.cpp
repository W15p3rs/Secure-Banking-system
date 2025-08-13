#include "BankAccount.hpp"

string BankAccount::getAccountNumber(){
    return accountNumber;
}

double BankAccount::getBalance(){
    return balance;
}

void BankAccount::setAccountNumber(string newValue){
    accountNumber = newValue;
};

void BankAccount::setBalance(double newBalance){
    balance = newBalance;
};

void BankAccount::Transaction::deposit(BankAccount& accountNumber, double amount){
    double oldBalance = accountNumber.getBalance();
    double newBalance = oldBalance + amount;
    accountNumber.setBalance(newBalance);
    cout << newBalance;
};

void BankAccount::Transaction::withdraw(BankAccount& accountNumber, double amount){
    double oldBalance = accountNumber.getBalance();

    if(amount < oldBalance){
        double newBalance = oldBalance - amount;
        accountNumber.setBalance(newBalance);
        cout << newBalance;
    }
    else{
        return;
    }
}