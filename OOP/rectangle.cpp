/*Define a class Rectangle with private attributes length and width. Implement a
parameterized constructor to initialize values and a function to calculate the area.*/

#include<iostream>
using namespace std;

class Rectangle{
    private:
    float length;
    float width;

    public:
    //parameterized constructor
    Rectangle(float l, float w){
        length = l;
        width = w;
    }

    //function to calculate area
    float area(){
        return length * width;
    }
};

int main(){
    float l, w;
    cout << "Enter length of rectangle: ";
    cin >> l;
    cout << "Enter width of rectangle: ";
    cin >> w;

    //creating object of Rectangle class
    Rectangle rect(l, w);

    //calculating and displaying area
    cout << "Area of rectangle: " << rect.area() << endl;

    return 0;
}