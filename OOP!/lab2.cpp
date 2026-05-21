//new array
#include<iostream>
using namespace std;

int main(){
    int* arr = new int[5]; //dynamic array allocation

    for(int i=0; i<5; i++){
        arr[i] = i+1;
    }

    for(int i=0; i<5; i++){
        cout<< arr[i] << " ";
    }
    cout<< endl;

    delete[] arr; //deallocating memory

    return 0;
}