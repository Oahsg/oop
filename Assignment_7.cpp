#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void getPersonDetails() {
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPersonDetails() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
private:
    int rollNo;
    string course;

public:
    void getStudentDetails() {
        getPersonDetails();
        cout << "Enter Roll Number: ";
        cin >> rollNo;
        cin.ignore();
        cout << "Enter Course: ";
        getline(cin, course);
    }

    void displayStudentDetails() {
        cout << "\n--- Student Details ---" << endl;
        displayPersonDetails();
        cout << "Roll Number: " << rollNo << endl;
        cout << "Course: " << course << endl;
    }
};

int main() {
    Student s;
    s.getStudentDetails();
    s.displayStudentDetails();
    return 0;
}

