#include "Bank.hpp"
#include "BankAccount.hpp"
#include <iostream>
#include <string>

void Bank::createAccount() {
    std::string accNumber;
    double initialBalance;

    std::cout << "Enter account number: ";
    std::cin >> accNumber;
    std::cout << "Enter initial balance: ";
    std::cin >> initialBalance;

    BankAccount newAccount(accNumber, initialBalance);
    BankAccounts.push_back(newAccount);
}

BankAccount* Bank::findAccount(const std::string& accountNumber){
    for(int i = 0; i < BankAccounts.size(); i++) {
        if(BankAccounts[i].getAccountNumber() == accountNumber){
            return &BankAccounts[i];
        }
        else{
            return nullptr;
        } 
    }
}

int Bank::transferMoney(const std::string& fromAccount, const std::string& toAccount, double transferAmount){

    int returnValue;

    if(findAccount(fromAccount) == nullptr || findAccount(toAccount) == nullptr){
        returnValue = 2; // Account not found
    }

    else{
        BankAccount* fromAcc = findAccount(fromAccount);
        BankAccount* toAcc = findAccount(toAccount);

        if(fromAcc->getBalance() < transferAmount){
            return 3; // Insufficient funds
        }

        else{
            fromAcc->setBalance(fromAcc->getBalance() - transferAmount);
            toAcc ->setBalance(toAcc->getBalance() + transferAmount);
            returnValue = 1;
        }
    }
}
