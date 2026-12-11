// Write a C++ program to demonstrate composition and different access specifiers in inheritance. 
#include <iostream>
using namespace std;

class Engine {
public:
    void start() {
        cout << "Engine Started" << endl;
    }
};
class Car {
private:
    Engine e; 
public:
    void startCar() {
        e.start();
        cout << "Car Started" << endl;
    }
};
class Parent {
public:
    int a = 10;
protected:
    int b = 20;
private:
    int c = 30;
};
class Child : public Parent {
public:
    void display() {
        cout << "Public: " << a << endl;
        cout << "Protected: " << b << endl;
    }
};

int main() {
    Car car;
    car.startCar();
    Child obj;
    obj.display();
    cout << "Accessing public member: " << obj.a << endl;
    return 0;
}