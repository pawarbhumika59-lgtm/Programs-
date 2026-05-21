#include<iostream>
using namespace std;

class Room{
    public :
    float length , breadth, height;

    
    void caculateArea(){
        cout << "Area of room with dimensions " <<length << " x " << breadth << " is : " << length * breadth << endl;
    }

    void calculateVolume(){
        cout << "The volume of room with dimensions " << length << " x " << breadth << " x " << height << " is : " << length * breadth * height << endl;
    }
};

int main(){
    Room r;
    cout << " Enter the length of the room - ";
    cin  >> r.length;
    cout << " Enter the breadth of the room - ";
    cin  >> r.breadth;
    cout << " Enter the height of the room - ";
    cin  >> r.height;
    r.caculateArea();
    r.calculateVolume();
    return 0;
}