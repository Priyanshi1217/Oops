// Write a cpp program to overload the unary operator using member function to change the sign of the data member.

#include <iostream>
using namespace std;
class Number{
    int x;
    public:
    Number(int a){
        x=a;
    }
    void operator-( ){
        x=-x;
    }
    void display(){
        cout<<"Value= "<<x<<endl;
    }
};
int main(){
    Number n(10);
    cout<<"Before overloading: ";
        n.display();
        -n;
        cout<<"After overloading: ";
        n.display();
        return 0;
}

