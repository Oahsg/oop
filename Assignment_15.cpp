#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    string data;
    ofstream fout("document.txt", ios::out);
    cout << "Enter document content: ";
    getline(cin, data);
    fout << data << endl;
    fout.close();
    cout << "\nFile created successfully!" << endl;
    ofstream fout2("document.txt", ios::app);
    cout << "\nEnter additional content: ";
    getline(cin, data);
    fout2 << data << endl;
    fout2.close();
    cout << "File updated successfully!" << endl;
    ifstream fin("document.txt", ios::in);
    cout << "\n--- Document Content ---" << endl;
    while (getline(fin, data))
    {
        cout << data << endl;
    }
    fin.close();
    return 0;
}
