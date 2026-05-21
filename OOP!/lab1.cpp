//new keyword 
#include<iostream>
using namespace std;

int main(){
    int* a = new int; //dynamic memory allocation
    *a = 10;
    cout<< *a << endl;

    delete a; //deallocating memory

    return 0;
}