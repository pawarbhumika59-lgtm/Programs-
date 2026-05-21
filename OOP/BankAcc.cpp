/*Create a class BankAccount with attributes account_number, holder_name, and balance.
Implement member functions to deposit and withdraw money.*/

#include<iostream>
#include<string>
using namespace std;

class BankAccount{
    string H_name;
    string A_number;
    float balance;

    public:
    void getdata(){
        cout << "--------ENTER BANK ACCOUNT DETAILS--------" << endl;
        cout << "Enter account holder name :";
        getline(cin, H_name);
        cout << "Enter account number :";
        getline(cin, A_number);
        cout << "Enter initial balance :";
        cin >> balance;
        cout << "" << endl;
    }

    void deposit(float amount){
        if(amount > 0){
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Deposit amount must be positive!" << endl;
        }
    }

    void withdraw(float amount){
        if(amount > 0){
            if(amount <= balance){
                balance -= amount;
                cout << "Withdrawn: $" << amount << endl;
                cout << "Remaining Balance: $" << balance << endl;
            } else {
                cout << "Insufficient balance!" << endl;
            }
        } else {
            cout << "Withdrawal amount must be positive!" << endl;
        }
    }

    void display(){
        cout << "--------ACCOUNT DETAILS--------" << endl;
        cout << "Account Holder Name : " << H_name << endl;
        cout << "Account Number : " << A_number << endl;
        cout << "Current Balance : $" << balance << endl;
        cout << "--------------------------------" << endl;
        cout << "" << endl;
    }
};

int main(){
    float depositAmount, withdrawAmount;
    BankAccount account;
    account.getdata();
    account.display();

    cout << "Enter amount to deposit: $";
    cin >> depositAmount;
    cout << "" << endl;
    account.deposit(depositAmount);
    account.display();

    cout << "Enter amount to withdraw: $";
    cin >> withdrawAmount;
    cout << "" << endl;
    account.withdraw(withdrawAmount);
    account.display();

    return 0;
}
