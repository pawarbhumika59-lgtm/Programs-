/*Write a program to demonstrate example of default constructor or no argument
constructor*/

#include<iostream>
using namespace std;

class Student{
    private:
    int m1,m2,m3;
    string name;
    int age;

    public:
    //default constructor
    Student(){
        cout << "Enter three subject marks :";
        cin >> m1 >> m2 >> m3;
    }

    void display(){
        cout << "Marks of 1st subject : " << m1 << endl;
        cout << "Marks of 2nd subject : " << m2 << endl;
        cout << "Marks of 3rd subject : " << m3 << endl;
    }
};

int main(){
    Student s; // default constructor is called automatically
    s.display();
    return 0;
}
