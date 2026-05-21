/*Write a C++ program to demonstrate the use of default
arguments using a Bank Account System, where:
• Create a class named Bank
• Three customer categories:
1. Bank Account Holder
2. Bank Employee
3. Senior Citizen
• The user enters the account balance
• For Bank Account Holder:
• Default interest rate = 4.0%
• Option to apply a custom interest rate
• The program calculates and displays the final amount*/

#include<iostream>
using namespace std;

class Bank{
    public:
    // Default argument: interest rate = 4.0%
    void calculateAmount(float balance, float rate = 4.0) {
        float interest = balance * rate / 100;
        float finalAmount = balance + interest;
        cout << "Account Balance: rs. " << balance << endl;
        cout << "Interest Rate: " << rate << "%" << endl;
        cout << "Interest Amount: rs. " << interest << endl;
        cout << "Final Amount: rs. " << finalAmount << endl;
    }
};

int main(){
    Bank bank;
    float balance, rate;
    char choice;

    cout << "Enter account balance: ₹";
    cin >> balance;

    // Ask user if they want to use a custom interest rate
    cout << "Choose Category : \n1. Bank Account Holder\n2. Bank Employee\n3. Senior Citizen\n";
    cin >> choice;

    switch(choice){
        case '1':
        char custom;
        cout << "Do you want to apply a custom interest rate? (y/n): ";
        cin >> custom;

        if (custom == 'y' || custom == 'Y') {
            cout << "Enter custom interest rate (%): ";
            cin >> rate;
            bank.calculateAmount(balance, rate);
        } else {
            bank.calculateAmount(balance); // Uses default interest rate
        }
        break;
        case '2':
            cout << "Bank Employees have a fixed interest rate of 5.0%." << endl;
            bank.calculateAmount(balance, 5.0);
            break;
        case '3':
            cout << "Senior Citizens have a fixed interest rate of 6.0%." << endl;
            bank.calculateAmount(balance, 6.0); 
            break;
        default:
            cout << "Invalid category selected." << endl;
    }
    return 0;
}
