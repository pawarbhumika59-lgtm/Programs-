/*Program-Inline Function Inside a Class Bank Interest Calculation*/

#include<iostream>
using namespace std;

class Intrest{
    public:
    inline float calculateIntrest(float balance){
        return (balance * 0.04);    // 4% interest
    }
};

int main(){
    Intrest i;
    cout <<"Intrest earned :" << i.calculateIntrest(10000);
    return 0;
}