// Write a C++ program to demonstrate hierarchical inheritance using a base class Shape and two derived classes Circle and Rectangle. 

#include <iostream>
using namespace std;

class Shape {
public:
    void display() {
        cout << "Calculating Area of Shapes" << endl;
    }
};
class Circle : public Shape {
public:
    float radius;

    void area() {
        cout << "Enter radius: ";
        cin >> radius;
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};
class Rectangle : public Shape {
public:
    float length, breadth;
    void area() {
        cout << "Enter length and breadth: ";
        cin >> length >> breadth;
        cout << "Area of Rectangle: " << length * breadth << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;
    c.display();
    c.area();
    r.display();
    r.area();
    return 0;
}