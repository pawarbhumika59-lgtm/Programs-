#include<iostream>
#include<string>
using namespace std;

class Employee {
    public:
    string Name;
    string Company;
    int Age;

    //Constructor
    Employee(string name, string company, int age){
        Name = name;
        Company = company;
        Age = age;
    }

    void Intro(){
        cout<< "Name - "<< Name << endl;
        cout<< "Company - "<< Company << endl;
        cout<< "AGE - "<< Age << endl;
    }

};

int main()
{
    Employee E1("John","MITS", 19);

    Employee E2("Jiya","LNCT", 19);

    return 0;

}