#pragma once
#include <vector>
#include <string>
#include "BankAccount.hpp"


class Bank {
    private:
           std::vector<BankAccount> BankAccounts;
    
    public:
    
 
    void createAccount(string accNumber,double initialBalance);

    BankAccount* findAccount(const std::string& accountNumber);

    int transferMoney(const std::string& fromAccount, const std::string& toAccount, double transferAmount);
};