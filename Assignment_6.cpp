#include <iostream>
using namespace std;

class Demo {
private:
    string name;

public:
    Demo(string n) {
        name = n;
        cout << "Constructor invoked for " << name << endl;
    }

    ~Demo() {
        cout << "Destructor invoked for " << name << endl;
    }
};

int main() {
    Demo obj1("OuterObject");
    {
        Demo obj2("InnerObject");
    }
    return 0;
}

