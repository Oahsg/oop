#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    int roll;
    string name;
    float marks;
    ofstream fout("student.txt");
    cout << "Enter Roll Number: ";
    cin >> roll;
    cout << "Enter Name: ";
    cin >> name;
    cout << "Enter Marks: ";
    cin >> marks;
    fout << roll << endl;
    fout << name << endl;
    fout << marks << endl;
    fout.close();
    cout << "\nStudent record saved successfully!" << endl;
    ifstream fin("student.txt");
    fin >> roll >> name >> marks;
    cout << "\n--- Student Details ---" << endl;
    cout << "Roll Number: " << roll << endl;
    cout << "Name: " << name << endl;
    cout << "Marks: " << marks << endl;
    fin.close();
    return 0;
}
