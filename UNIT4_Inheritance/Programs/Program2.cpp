//  Create a base class employee containing employee id and name. Write a class salary that calculates and displays the employee's annual salary, based on the monthly salary.


#include <bits/stdc++.h>
using namespace std;

class Employee {
public:
    int empid;
    string name;
};

class Salary : public Employee {
public:
    float monthlySalary;

    void display() {
        float annualSalary = monthlySalary * 12;

        cout << "Employee ID: " << empid << endl;
        cout << "Name: " << name << endl;
        cout << "Monthly Salary: " << monthlySalary << endl;
        cout << "Annual Salary: " << annualSalary << endl;
    }
};

int main() {
    Salary s;

    s.empid = 867;
    s.name = "Priyanshi";
    s.monthlySalary = 85000;

    s.display();

    return 0;
}
