#include <iostream>
using namespace std;

class Person {
protected:
    string name;

public:
    void setName(string n) {
        name = n;
    }
};

class Employee : public Person {
protected:
    int empId;
    float salary;

public:
    void setEmployee(string n, int id, float sal) {
        setName(n);
        empId = id;
        salary = sal;
    }
};

class Manager : public Employee {
private:
    string department;

public:
    void setManager(string n, int id, float sal, string dept) {
        setEmployee(n, id, sal);
        department = dept;
    }

    void displayManager() {
        cout << "\n--- Manager Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << empId << endl;
        cout << "Department: " << department << endl;
        cout << "Salary: Rs. " << salary << endl;
    }
};

int main() {
    Manager m;
    m.setManager("Aniket Kapgate", 101, 75000.0, "AI & ML");
    m.displayManager();
    return 0;
}
