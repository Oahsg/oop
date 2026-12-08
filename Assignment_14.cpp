#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    int id;
    string name;
    float salary;
    ofstream fout("employee.txt");
    cout << "Enter Employee ID: ";
    cin >> id;
    cout << "Enter Employee Name: ";
    cin >> name;
    cout << "Enter Employee Salary: ";
    cin >> salary;
    fout << id << endl;
    fout << name << endl;
    fout << salary << endl;
    fout.close();
    cout << "\nEmployee record saved successfully!" << endl;
    ifstream fin("employee.txt");
    fin >> id >> name >> salary;
    cout << "\n--- Employee Details ---" << endl;
    cout << "Employee ID: " << id << endl;
    cout << "Employee Name: " << name << endl;
    cout << "Employee Salary: " << salary << endl;
    fin.close();
    return 0;
}
