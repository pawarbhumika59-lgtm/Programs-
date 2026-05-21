#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Do you want to perform calculations ? (1 for Yes / 0 for No): ";
    cin >> n;
    while(n==1){
        float num1,num2;
        char op;
        cout << "Enter first number : ";
        cin >> num1;
        cout << "Enter second number : ";
        cin >> num2;
        cout << "Enter operator (+, -, *, /) : ";
        cin >> op;
        switch(op){
            case '+':
            cout << "Result: " << num1 + num2 << endl;
            break;
            case '-':
            cout << "Result : " << num1 - num2 << endl;
            break;
            case '*':
            cout << "Result : " << num1 * num2 << endl; 
            break;
            case '/':
            if(num2 != 0)   
                cout << "Result : " << num1 / num2 << endl;
            else
                cout << "Error: Division by zero!" << endl;
            break;
            default:
            cout << "Invalid operator!" << endl;
        }
    }
    cout << "Do you want to perform another calculation ? (1 for Yes / 0 for No): ";
    cin >> n;
    return 0;

}