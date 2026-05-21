/*Define an inline function that takes two numbers and returns the maximum value.*/
#include<iostream>
using namespace std;
class MaxFinder{
    public:
    //inline function to find maximum of two numbers
    inline int max(int a, int b){
        return (a > b) ? a : b;
    }
};

int main(){
    MaxFinder m;
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    int maximum = m.max(num1, num2);
    cout << "The maximum value is: " << maximum << endl;

    return 0;
}