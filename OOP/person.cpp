/*Write a C++ program that defines a Person class with name and age as
data members. Include a member function introduce() that prints a
message introducing the person.*/

#include<iostream>
#include<string>
using namespace std;

// creating class

class Person{
    public:
                  //data members
    string name;
    int age;

    public:
    //member functions

    void introduce(){
        cout << "Hi my name is " << name 
        << " and I am " << age << " years old." << endl;
    }

};

int main(){
    Person p;
    cout << " Enter name :";
    getline(cin, p.name);
    cout << " Enter age :";
    cin >> p.age;
    p.introduce();
    return 0;
}