// WAP to overload the pre-increment operator (++) using a member function to increase the value of an object by 1.

#include <iostream>
using namespace std;
class counter {
    int count;
public:
    counter() {
        count=0;;
    }
    void operator++() {
        ++count;
    }
    void display() {
        cout << "Count = " << count << endl;
    }
};
int main() {
    counter c;
    cout << "Before increment: ";
    c.display();
    ++c;
    cout << "After increment: ";
    c.display();
    return 0;
}