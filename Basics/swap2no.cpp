#include <iostream>
using namespace std;

int main() {
    int n1 , n2 ;

    cout << "Enter two numbers : " ;
    cin  >> n1 >> n2 ;

    cout << "Before swapping : " << endl;
    cout << "n1 : " << n1 << "\n" <<"n2 : " << n2 << endl;

    // Swapping without using a temporary variable
    n1 = n1+n2 ;
    n2 = n1-n2 ;
    n1 = n1-n2 ;

    cout << "\n" << "After swapping :" << endl ;
    cout << "n1 : " << n1 << "\n" << "n2 : " << n2 << endl;
    return 0;
}