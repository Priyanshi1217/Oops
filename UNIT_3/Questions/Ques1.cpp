// write a c++ program to calculate simple interest using fxn overloading . create a overloaded fxn to calculate interest using different combinations of parameters

#include <iostream>
using namespace std;

float SI(float p, float r, float t)
{
    return (p * r * t) / 100;
}

float SI(float p, float r)
{
    return (p * r) / 100;
}

float SI(float p, float t, int r)
{
    return (p * r * t) / 100;
}

int main()
{
    float p, r, t;

    cout << "Enter Principal, Rate and Time: ";
    cin >> p >> r >> t;

    cout << "SI (Principal, Rate, Time): " << SI(p, r, t) << endl;
    cout << "SI (Principal, Rate): " << SI(p, r) << endl;
    cout << "SI (Principal, Time, Rate): " << SI(p, t, 5) << endl;

    return 0;
}