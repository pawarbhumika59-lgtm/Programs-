#include <iostream>
using namespace std;
int f(int *p){
    return *p;
}
int f(int p[]){
    return p[0];
}
int main(){
    int a[2]={1,2};
    cout<<f(a);
}