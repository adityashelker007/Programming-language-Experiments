#include <iostream>
using namespace std;

template <class T>
T minimum(T a, T b, T c) {
    if (a < b && a < c)
        return a;
    else if (b < c)
        return b;
    else
        return c;
}

int main() {
    int a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    cout << "Minimum number = "
         << minimum(a, b, c);

    return 0;
}
