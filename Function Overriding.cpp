#include <iostream>
using namespace std;

class Person {
public:
    void display() {
        cout << "I am a Person" << endl;
    }
};

class Student : public Person {
public:
    void display() {
        cout << "I am a Student" << endl;
    }
};

int main() {
    Person p;
    Student s;

    p.display();
    s.display();

    return 0;
}
