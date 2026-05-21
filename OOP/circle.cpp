/*Create a class Circle with a function to calculate the area. Use an inline function and set a
default argument for the radius.*/

#include<iostream>
using namespace std;

class Circle{

    public:
    void area(float r){
        cout << "Area of circle : " <<((3.14)* r*r) << endl;
    }

};

int main(){
    Circle c;
    float radius;
    cout << "Enter radius if circle : " ;
    cin >> radius;
    c.area(radius);

    return 0;
}