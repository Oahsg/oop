#include <iostream>
using namespace std;
template <class T>
class Data
{
    T value;
public:
    void getData(T v)
    {
        value = v;
    }
    void display()
    {
        cout << "Stored Data: " << value << endl;
    }
};
int main() {
    Data<int> d1;
    d1.getData(100);
    d1.display();
    Data<float> d2;
    d2.getData(25.5);
    d2.display();
    Data<string> d3;
    d3.getData("Hello World");
    d3.display();
    return 0;
}
