#include <iostream>
using namespace std;

template <class T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "Max (int): " << findMax(15, 25) << endl;
    cout << "Max (float): " << findMax(12.5f, 9.8f) << endl;
    cout << "Max (char): " << findMax('A', 'Z') << endl;
    return 0;
}
