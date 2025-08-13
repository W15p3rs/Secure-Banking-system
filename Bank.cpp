#include "Bank.hpp"


void Bank::createAccount(string accNumber,double initialBalance) {

    BankAccounts.push_back(BankAccount(accNumber, initialBalance));

};

BankAccount* Bank::findAccount(const std::string& accountNumber){
    for (auto& account : BankAccounts){
        if (account.getAccountNumber() == accountNumber){
            return &account;
        }
    }
    return nullptr;
};

int Bank::transferMoney(const std::string& fromAccount, const std::string& toAccount, double transferAmount){

    BankAccount* from = findAccount(fromAccount);
    BankAccount* to = findAccount(toAccount);


    if(!from || !to) return 2;

    BankAccount::Transaction transaction;

    if (transaction.withdraw(*from, transferAmount)) {
        transaction.deposit(*to, transferAmount);
        return 1;
    }
    return 3;
}

