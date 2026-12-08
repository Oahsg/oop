#include <iostream>
using namespace std;

class Box {
private:
    float length;
    float breadth;
    float height;

public:
    void setDimensions(float length, float breadth, float height) {
        this->length = length;
        this->breadth = breadth;
        this->height = height;
    }

    void displayVolume() {
        float volume = this->length * this->breadth * this->height;
        cout << "Dimensions: " << this->length << " x " << this->breadth << " x " << this->height << endl;
        cout << "Volume: " << volume << endl;
    }
};

int main() {
    Box b;
    b.setDimensions(5.0, 4.0, 3.0);
    b.displayVolume();
    return 0;
}
