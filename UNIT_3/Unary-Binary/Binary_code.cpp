// Write a C++ program to overload the binary + operator using a member function to add two complex numbers.

#include <iostream>
using namespace std;

class complex {
    int real, image;
public:
    complex(int r = 0, int i = 0) {
        real = r;
        image = i;
    }
    complex operator+(complex c) {
        complex temp;
        temp.real = real + c.real;
        temp.image = image + c.image;
        return temp;
    }
    void display() {
        cout << real << " + " << image << "i" << endl;
    }
};
int main() {
    complex c1(3, 4), c2(2, 5), c3;
    c3 = c1 + c2;
    cout << "First Complex Number: ";
    c1.display();
    cout << "Second Complex Number: ";
    c2.display();
    cout << "Sum: ";
    c3.display();
    return 0;
}