#include <iostream>
#include "Bank.hpp"

using namespace std;

int main() {
  
Bank myBank;

myBank.createAccount("1001", 5000.00);
myBank.createAccount("1002", 3000.00);
myBank.createAccount("1003", 2000.00);

//
BankAccount* account1 = myBank.findAccount("1001");
BankAccount::Transaction deposit1;
deposit1.deposit(*account1, 1000);
//
BankAccount* account2 = myBank.findAccount("1001");
BankAccount::Transaction withdraw1;
withdraw1.withdraw(*account2, 500);
//

BankAccount* account3 = myBank.findAccount("1003");

myBank.transferMoney("1001", "1003", 1000);

  return 0;
}

