// Write a C++ program to create a base class person containing name and age. Create a drive class student that inherits person and displays students name,age and roll no.


#include <bits/stdc++.h>
using namespace std;

class Person {
public:
    string name;
    int age;
};

class Student : public Person {
public:
    int rollno;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << rollno << endl;
    }
};

int main() {
    Student s;

    s.name = "Priyanshi";
    s.age = 19;
    s.rollno = 867;

    s.display();

    return 0;
}
