/*1.Write a C++ program to demonstrate the use of different access modifiers (private, protected, public)
using a real-world Banking Sector scenario.
1. Create a class BankAccount with three data members:
    o accountNumber (private)
    o balance (protected)
    o bankName (public)
2. Provide a public function to display the private member (accountNumber).
3. Create a derived class SavingsAccount that:
    o accesses the protected member (balance)
    o allows deposit and withdraw operations*/

#include<iostream>
#include<string>
using namespace std;

class BankAccount{
    private:
    string accountNo;
    protected:
    float balance;
    public:
    string bankName;

    void setData() {
        cout << "Enter Account Number: ";
        cin >> accountNo;
        cout << "Enter Balance: ";
        cin >> balance;
        cout << "Enter Bank Name: ";
        cin >> bankName;
        }

    void showAccNo(){
        cout << "Account Number: " << accountNo << endl;
    }

    void deposit(){
        float amount;
        cout << "Enter amount to deposit: ₹";
        cin >> amount;
        balance += amount;
        cout << "Deposited: ₹" << amount << endl;
    }
};

class SavingsAcc : public BankAccount{
    public:
    void withdraw(){
        float amount;
        cout << "Enter amount to withdraw: rs.";
        cin >> amount;
        if(amount > balance){
            cout << "Insufficient balance!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrawn: rs. " << amount << endl;
        }
    }
};

int main(){
    BankAccount customer1;
    customer1.setData();
    customer1.showAccNo();
    cout << "Bank Name: " << customer1.bankName << endl;
    customer1.deposit();
    SavingsAcc customer2;
    customer2.setData();
    customer2.showAccNo();
    cout << "Bank Name: " << customer2.bankName << endl;
    customer2.deposit();
    customer2.withdraw();
    return 0;

}

