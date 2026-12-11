// Write a C++ program to demonstrate multiple inheritance using three classes: Academic, Sports and Result.

#include <iostream>
using namespace std;

class Academic {
public:
    int marks;
    void getAcademic() {
        cout << "Enter Academic Marks: ";
        cin >> marks;
    }
};
class Sports {
public:
    int sportsMarks;
    void getSports() {
        cout << "Enter Sports Marks: ";
        cin >> sportsMarks;
    }
};

class Result : public Academic, public Sports {
public:
    void display() {
        cout << "\nAcademic Marks: " << marks;
        cout << "\nSports Marks: " << sportsMarks;
        cout << "\nTotal Marks: " << marks + sportsMarks;
    }
};

int main() {
    Result r;
    r.getAcademic();
    r.getSports();
    r.display();

    return 0;
}