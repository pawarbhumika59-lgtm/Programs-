//parameter constructor

#include <iostream>
using namespace std;

class Student{
    private:
    int m1,m2,m3;
    string name;
    int age;

    public:
    //parameterized constructor
    Student(int mark1, int mark2, int mark3){
        m1 = mark1;
        m2 = mark2;
        m3 = mark3;
    }

    void display(){
        cout << "Marks of 1st subject : " << m1 << endl;
        cout << "Marks of 2nd subject : " << m2 << endl;
        cout << "Marks of 3rd subject : " << m3 << endl;
    }
};

int main(){
    int mark1, mark2, mark3;
    cout << "Enter three subject marks :";
    cin >> mark1 >> mark2 >> mark3;

    Student s(mark1, mark2, mark3); //object creation, parameterized constructor is called
    s.display();

    return 0;
}