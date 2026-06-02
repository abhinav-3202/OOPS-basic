#include <iostream>
#include <vector>

using namespace std;

class BankAccount{
    private:
        string accountNumber;
        double balance;

    public:
        BankAccount(string accNum,double intialBalance){
            accountNumber = accNum;
            balance = intialBalance;
        }

        // getter 
        double getBalance() const{
            return balance;
        }

        // Method to deposit money 
        void deposit(double amount){
            if(amount>0){
                balance+=amount;
                cout<<"Deposited: "<<amount<<". New Balance: "<<balance<<endl;
            }
            else{
                cout<<"Invalid deposit amount!"<<endl;
            }
        }

        // withdraw 
        void withdraw(double amount){
            if(amount>0 && amount<=balance){
                balance -= amount;
            }
            else{
                cout<<"Invalid withdraw amount or insufficient funds!"<<endl;
            }
        }
};

int main(){
    BankAccount myAccount("123456789", 1000.0);
    myAccount.getBalance();
    return 0;
}