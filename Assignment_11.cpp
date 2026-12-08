#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Before Swap (int): x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After Swap (int): x = " << x << ", y = " << y << endl;

    float p = 3.5, q = 7.2;
    cout << "\nBefore Swap (float): p = " << p << ", q = " << q << endl;
    swapValues(p, q);
    cout << "After Swap (float): p = " << p << ", q = " << q << endl;
    return 0;
}
