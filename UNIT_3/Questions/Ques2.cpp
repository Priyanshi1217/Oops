// write a c++ program using fxn overriding with inheritance . create a base class employe and derived class manager . override the display fxn to display

#include <iostream>
using namespace std;

class Employee
{
public:
    string name;
    int id;

    void display()
    {
        cout << "Employee Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
    }
};

class Manager : public Employee
{
public:
    string department;

    void display()
    {
        cout << "Manager Name: " << name << endl;
        cout << "Manager ID: " << id << endl;
        cout << "Department: " << department << endl;
    }
};

int main()
{
    Manager m;

    m.name = "Priyanshi";
    m.id = 101;
    m.department = "IT";

    m.display();

    return 0;
},,