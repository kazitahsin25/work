#include <iostream>
using namespace std;

// Generic function template
template <typename T>
void swapValues(T& a, T& b) {
    cout << "[Generic Template Called] ";
    T temp = a;
    a = b;
    b = temp;
}

// Overloaded version for int (Arithmetic XOR/addition swap without temp variable)
void swapValues(int& a, int& b) {
    cout << "[Overloaded int Function Called] ";
    if (&a != &b) {
        a = a + b;
        b = a - b;
        a = a - b;
    }
}

// Overloaded version for double
void swapValues(double& a, double& b) {
    cout << "[Overloaded double Function Called] ";
    double temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 5, y = 15;
    swapValues(x, y);
    cout << "x = " << x << ", y = " << y << endl;

    double p = 1.5, q = 4.5;
    swapValues(p, q);
    cout << "p = " << p << ", q = " << q << endl;

    char c1 = 'X', c2 = 'Y';
    swapValues(c1, c2);
    cout << "c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}
