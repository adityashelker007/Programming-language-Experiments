// Experiment 16: Function templates - max, min and swap for int and float/double
#include <iostream>
using namespace std;

template <typename T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
T minimum(T a, T b) {
    return (a < b) ? a : b;
}

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    // Integer data type
    int i1, i2;
    cout << "Enter two integers: ";
    cin >> i1 >> i2;
    cout << "Maximum: " << maximum(i1, i2) << endl;
    cout << "Minimum: " << minimum(i1, i2) << endl;
    cout << "Before swap: a = " << i1 << ", b = " << i2 << endl;
    swapValues(i1, i2);
    cout << "After swap : a = " << i1 << ", b = " << i2 << endl;

    // Floating-point data type
    double f1, f2;
    cout << "\nEnter two floating-point numbers: ";
    cin >> f1 >> f2;
    cout << "Maximum: " << maximum(f1, f2) << endl;
    cout << "Minimum: " << minimum(f1, f2) << endl;
    cout << "Before swap: a = " << f1 << ", b = " << f2 << endl;
    swapValues(f1, f2);
    cout << "After swap : a = " << f1 << ", b = " << f2 << endl;

    return 0;
}
