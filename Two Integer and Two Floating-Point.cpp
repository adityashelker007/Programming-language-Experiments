#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int a, b;
    float x, y;

    cout << "Enter two integer values: ";
    cin >> a >> b;

    cout << "Maximum integer = "
         << maximum(a, b) << endl;

    cout << "Enter two floating values: ";
    cin >> x >> y;

    cout << "Maximum floating value = "
         << maximum(x, y);

    return 0;
}
