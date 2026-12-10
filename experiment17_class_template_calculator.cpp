// Experiment 17: Class template Calculator<T>
#include <iostream>
using namespace std;

template <typename T>
class Calculator {
    T a, b;

public:
    void accept() {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    T add() const {
        return a + b;
    }

    T larger() const {
        return (a > b) ? a : b;
    }

    void display() const {
        cout << "Values  : " << a << ", " << b << endl;
        cout << "Sum     : " << add() << endl;
        cout << "Larger  : " << larger() << endl;
    }
};

int main() {
    cout << "--- Integer Calculator ---" << endl;
    Calculator<int> ci;
    ci.accept();
    ci.display();

    cout << "\n--- Floating-point Calculator ---" << endl;
    Calculator<float> cf;
    cf.accept();
    cf.display();

    return 0;
}
