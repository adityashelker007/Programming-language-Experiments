#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
};

class Rectangle : public Shape {
    int length, breadth;

public:
    void getData() {
        cout << "Enter length and breadth: ";
        cin >> length >> breadth;
    }

    void area() {
        cout << "Area of Rectangle = "
             << length * breadth;
    }
};

int main() {
    Rectangle r;

    r.getData();
    r.area();

    return 0;
}
