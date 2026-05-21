/*Write a function that calculates the volume of a box with default arguments for height,
width, and depth.*/

#include<iostream>
using namespace std;

class Box {
public:
    float volume(float height = 1.0, float width = 1.0, float depth = 1.0) {
        return height * width * depth;
    }
};

int main() {
    Box b;
    float h, w, d;
    int choice;

    cout << "1. Use default dimensions\n";
    cout << "2. Enter custom dimensions\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Volume of the box: " << b.volume() << endl;
    } 
    else if (choice == 2) {
        cout << "Enter height, width and depth: ";
        cin >> h >> w >> d;
        cout << "Volume of the box: " << b.volume(h, w, d) << endl;
    } 
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
