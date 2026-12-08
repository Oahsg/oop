#include <iostream>
using namespace std;

class Vehicle {
protected:
    string brand;
    int year;

public:
    void setVehicle(string b, int y) {
        brand = b;
        year = y;
    }

    void displayVehicle() {
        cout << "Brand: " << brand << " | Year: " << year << endl;
    }
};

class Car : public Vehicle {
private:
    int seats;

public:
    void setCar(string b, int y, int s) {
        setVehicle(b, y);
        seats = s;
    }

    void displayCar() {
        cout << "\n--- Car Details ---" << endl;
        displayVehicle();
        cout << "Seating Capacity: " << seats << endl;
    }
};

class Bike : public Vehicle {
private:
    int engineCC;

public:
    void setBike(string b, int y, int cc) {
        setVehicle(b, y);
        engineCC = cc;
    }

    void displayBike() {
        cout << "\n--- Bike Details ---" << endl;
        displayVehicle();
        cout << "Engine Capacity: " << engineCC << " cc" << endl;
    }
};

int main() {
    Car c;
    c.setCar("Tata", 2025, 5);
    c.displayCar();

    Bike b;
    b.setBike("Royal Enfield", 2024, 350);
    b.displayBike();
    return 0;
}
