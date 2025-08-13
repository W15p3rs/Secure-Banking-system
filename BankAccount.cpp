#include "BankAccount.hpp"

BankAccount::BankAccount(std::string accNumber, double initialBalance) 
    : accountNumber(accNumber), balance(initialBalance) {}


string BankAccount::getAccountNumber() const{
    return accountNumber;
}

double BankAccount::getBalance() const{
    return balance;
}

void BankAccount::setAccountNumber(string newValue){
    accountNumber = newValue;
};

void BankAccount::setBalance(double newBalance){
    balance = newBalance;
};

void BankAccount::Transaction::deposit(BankAccount& accountNumber, double amount){
    if(amount > 0){
        accountNumber.balance += amount;

        cout << "Deposit Successful! New balance: " 
             << accountNumber.balance << endl;
    }
    else{
        cout << "Invalid deposit amount." << endl;
    }
};

bool BankAccount::Transaction::withdraw(BankAccount& accountNumber, double amount){
    if(amount > 0 && amount <= accountNumber.balance){
        
        accountNumber.balance -= amount;
        cout << "Withdrawal successful! New balance: "
             << accountNumber.balance << endl;
        return true;
    }
    else{
        cout << "Invalid amount or insufficient funds." << endl;
        return false;
    }
}