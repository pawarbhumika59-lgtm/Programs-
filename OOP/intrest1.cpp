/*Program-Create a C++ class that calculates bank interest using
default arguments.
Assume a default interest rate of 4.0% and allow special customers to
specify a different rate.*/

#include<iostream>
using namespace std;

class Interest{
    public:
    inline float calculateInterest(float balance, float rate = 0.04){
        return (balance * rate);    // interest calculation
    }
};

int main(){
    Interest i;
    float balance, rate;
    cout << "Enter balance: ";
    cin >> balance;
    char choice;

    // Ask user if they want to use a custom interest rate
    
    cout << "Do you want to enter a custom interest rate? (y/n): ";
    cin >> choice;

    if(choice == 'y' || choice == 'Y'){
        cout << "Enter custom interest rate (as a decimal, e.g., 0.05 for 5%): ";
        cin >> rate;
        cout << "Interest earned at custom rate: " << i.calculateInterest(balance, rate) << endl;
    } else {
        cout << "Interest earned at default rate: " << i.calculateInterest(balance) << endl;
    }

    return 0;

}
