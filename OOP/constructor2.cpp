// copy constructor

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

    //copy constructor
    Student(const Student &s){
        m1 = s.m1;
        m2 = s.m2;
        m3 = s.m3;
    }

    void display(){
        cout << "Marks of 1st subject : " << m1 << endl;
        cout << "Marks of 2nd subject : " << m2 << endl;
        cout << "Marks of 3rd subject : " << m3 << endl;
    }
};

int main(){
    Student s1; //object creation, default constructor is called
    cout << "Details of first student:" << endl;
    s1.display();

    Student s2 = s1; //copy constructor is called
    cout << "Details of second student (copied from first):" << endl;
    s2.display();

    return 0;
}