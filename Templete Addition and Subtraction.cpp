#include <iostream>
using namespace std;

template <class T>
class Calculator {
    T a, b;

public:
    Calculator(T x, T y) {
        a = x;
        b = y;
    }

    void addition() {
        cout << "Addition = " << a + b << endl;
    }

    void subtraction() {
        cout << "Subtraction = " << a - b << endl;
    }
};

int main() {
    Calculator<int> c(20, 10);

    c.addition();
    c.subtraction();

    return 0;
}
