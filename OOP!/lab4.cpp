//representing this pointer
#include <iostream>
using namespace std;

class Employee{
    public :
    string Name;
    int id ;

    void display(){
        cout<< "Name - "<< Name << endl;
        cout<< "ID - "<< id << endl;
    }

    void setData(string Name, int id){
        this->Name = Name; //this pointer is used to refer to the current object
        this->id = id;
    }

};

int main(){
    Employee emp1;
    emp1.setData("John", 101);
    emp1.display();
}