/*Create a class Car with attributes brand, model, and price. Implement member functions to
input and display car details.*/

#include<iostream>
#include<string>
using namespace std;

class car{
    private:
    string brand;
    string model;
    float price;

    public:
    void getdata(){
        cout << "--------ENTER CAR DETAILS--------" << endl;
        cout << "Enter car brand :";
        getline(cin, brand);
        cout << "Enter car model :";
        getline(cin, model);
        cout << "Enter car price :";
        cin >> price;
        cout << "" << endl;
    }

    void display(){
        cout << "--------CAR DETAILS--------" << endl;
        cout << "Car Brand : " << brand << endl;
        cout << "Car Model : " << model << endl;
        cout << "Car Price : $" << price << endl;
    }
};

int main(){
    car c;
    c.getdata();
    c.display();
    return 0;
}