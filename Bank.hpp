#include <vector>
#include "BankAccount.hpp"


class Bank {
    private:
    
    public:
    
    vector <BankAccount&> BankAccounts;
    void createAccount(string accNumber,double initialBalance);

    BankAccount* findAccount(const std::string& accountNumber);

    int transferMoney(const std::string& fromAccount, const std::string& toAccount, double transferAmount);
};