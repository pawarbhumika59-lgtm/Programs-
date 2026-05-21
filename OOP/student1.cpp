/*Write a C++ program to create multiple objects of a Student class and display their details.*/

#include<iostream>
#include<string>
using namespace std;

class Student{
    private:
    string name;
    int age;
    string rollNo;

    public:
    void getdata(){
        cout << "____________Enter student details:______________" << endl;
        cout << "Enter student name :";
        getline(cin, name);
        cout << "Enter student age :";
        cin >> age;
        cin.ignore(); // to ignore newline character after cin
        cout << "Enter roll number :";
        getline(cin, rollNo);
        cout << "-----------------------------------------------" << endl;
    }

    void display(){
        cout << "--------STUDENT DETAILS--------" << endl;
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl;
        cout << "Roll Number : " << rollNo << endl;
        cout << "-------------------------------" << endl;
    }
};

int main(){
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    cin.ignore(); // to ignore newline character after cin

    Student* students = new Student[n]; // dynamic array of Student objects

    for(int i = 0; i < n; i++){
        cout << "Enter details for student " << (i + 1) << ":" << endl;
        students[i].getdata();
    }

    cout << "\nDisplaying student details:\n";
    for(int i = 0; i < n; i++){
        students[i].display();
    }

    delete[] students; // free allocated memory
    return 0;
}