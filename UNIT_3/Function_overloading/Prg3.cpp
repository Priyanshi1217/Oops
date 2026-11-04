
#include <iostream>
using namespace std;

class SI {
public:
    void cal(int p, int r, int t) {
        cout << (p * r * t) / 100 << endl;
    }

    void cal(float p, float r, float t) {
        cout << (p * r * t) / 100 << endl;
    }

    void cal(double p, double r, double t) {
        cout << (p * r * t) / 100 << endl;
    }
};

int main() {
    SI s;

    s.cal(3, 6, 8);
    s.cal(4.5f, 6.5f, 8.9f);
    s.cal(7.8, 8.9, 3.9);

    return 0;
}
