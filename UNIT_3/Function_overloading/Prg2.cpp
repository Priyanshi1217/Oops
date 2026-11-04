
#include <iostream>
using namespace std;

class Area {
public:
    int area(int a) {
        return a * a;
    }

    float area(float a, float b) {
        return a * b;
    }

    double area(double r) {
        return 3.14 * r * r;
    }
};

int main() {
    Area a;

    int side;
    float length, breadth;
    double radius;

    cout << "-----------~Area of shapes~-----------\n";

    cout << "Side of square: ";
    cin >> side;
    cout << "Area of square: " << a.area(side);

    cout << "\nSide of rectangle (length and breadth): ";
    cin >> length >> breadth;
    cout << "Area of rectangle: " << a.area(length, breadth);

    cout << "\nRadius of circle: ";
    cin >> radius;
    cout << "Area of circle: " << a.area(radius);

    return 0;
}
