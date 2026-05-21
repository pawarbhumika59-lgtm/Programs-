/*Write a program to Create a class Room with attributes length,
breadth, height & calculates the area and volume of a room?*/

#include<iostream>
using namespace std;

//creating class

class Room{
    private:   
    float l, b, h;
    float area, volume;         //data members

    public:

    //member functions

    void getdata(){
        cout << "Enter length, breadth and height of the room: ";
        cin >> l >> b >> h;
    }

    void calculate(){
        area = 2 * (l * b + b * h + h * l);
        volume = l * b * h;
    }

    void display(){
        cout << "Surface Area of the room: " << area << endl;
        cout << "Volume of the room: " << volume << endl;
    }
};

int main(){
    Room r;

    r.getdata();
    r.calculate();
    r.display();
    
    return 0;
}