#include<iostream>
using namespace std;
int main(){
    char ch;
    cout << "Enter a character :";
    cin >> ch;

    //When we convert char to int, it gives ASCII value of that character

    cout << "ASCII value of " << ch << " is " << int(ch) << endl;

    return 0;

}