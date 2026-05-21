//hiring employees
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

};

int main(){
    int n;
    cout << "Enter the number of employees you want to hire - ";
    cin >> n;

    Employee* emp = new Employee[n]; //dynamic array of objects

    for(int i=0; i<n; i++){
        cout << "Enter name of employee " << i+1 << " - ";
        cin >> emp[i].Name;
        cout << "Enter ID of employee " << i+1 << " - ";
        cin >> emp[i].id;
    }
}