/*Write a program to Implement an ---INLINE FUNCTION--- to perform addition,
subtraction, multiplication, and division of two numbers.*/

//by default access specifier is PRIVATE in class

#include<iostream>
using namespace std;

class Calculate{
    public:
    float num1, num2;

    public:
    void getdata(){
        cout << "Enter two numbers :";
        cin >> num1 >> num2;
    }

    inline float add(){
        return num1 + num2;
    }

    inline float subtract(){
        return num1 - num2;
    }

    inline float multiply(){
        return num1 * num2;
    }

    inline float divide(){
        if(num2 != 0)
            return num1 / num2;
        else{
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
    }
};

int main(){
    Calculate c;
    c.getdata();

    cout << "_________________________" << endl;
    cout << "-----CALCULATION-----" << endl;
    cout << " " << endl;
    cout << "Addition: " << c.add() << endl;
    cout << "Subtraction: " << c.subtract() << endl;
    cout << "Multiplication: " << c.multiply() << endl;
    cout << "Division: " << c.divide() << endl;
    cout << "_________________________" << endl;

    return 0;

}