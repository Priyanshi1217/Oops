// Develop a program to demonstrate function overloading for performing operations on different data types.

#include <iostream>
using namespace std;
class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }
    float add(float a, float b) {
        return a + b;
    }
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator obj;
    cout << "Integer Addition: " << obj.add(10, 20) << endl;
    cout << "Float Addition: " << obj.add(5.5f, 4.5f) << endl;
    cout << "Double Addition: " << obj.add(10.25, 20.75) << endl;

    return 0;
}