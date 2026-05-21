/*Write a program in c++ to calculate result of students using class
concept.*/

#include<iostream>
#include<string>
using namespace std;

class Student{
    private:
    string name;
    string rollNo;
    float m1, m2, m3;
    float total, average, percentage;
    char grade;

    public:
    void getdata(){
        cout << "Enter student name :";
        getline(cin, name);
        cin.ignore();       // to ignore newline character after getline.
        cout << "Enter roll number :";
        cin >> rollNo;
        cout <<"Enter marks of 3 subjects :";
        cin >> m1>> m2 >> m3;
    }

    void calculate(){
        total = m1+m2+m3;
        average = total / 3.0;
        percentage = (total / 300.0) * 100.0;

        //calculating grade

        if (percentage >= 90)
            grade = 'A';
        else if (percentage >= 80)
            grade = 'B';
        else if (percentage >= 70)
            grade = 'C';
        else if (percentage >= 60)
            grade = 'D';
        else
            grade = 'F';

    }

    void diaplay(){
        cout << "________________________________" << endl;
        cout << " --------STUDENT RESULT--------" << endl;
        cout << " Name : " << name << endl;
        cout << " Roll Number : " << rollNo << endl;
        cout << " Total Marks : " << total << endl;
        cout << " Average Marks : " << average << endl;
        cout << " Percentage : " << percentage << "%" << endl;
        cout << " Grade : " << grade << endl;
        cout << "________________________________" << endl;
    }
};

int main(){
    Student s;
    
    s.getdata();
    s.calculate();
    s.diaplay();

    return 0;
}

/*MARKS CAN BE TAKEN IN ARRAY AS WELL.
for that we have to take marks[]
then include a loop in getdata() 

code of loop is 
for(int i=0; i<3; i++){
    cin >> marks[i];
}

then in calculate() we have to change total calculation as*/