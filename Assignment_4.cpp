#include <iostream>
using namespace std;

class Account {
private:
    int accountNo;
    float balance;

public:
    Account() {
        accountNo = 1001;
        balance = 0.0;
        cout << "Default Constructor Called" << endl;
    }

    Account(int acc, float bal) {
        accountNo = acc;
        balance = bal;
        cout << "Parameterized Constructor Called" << endl;
    }

    void display() {
        cout << "Account No: " << accountNo << " | Balance: Rs. " << balance << endl;
    }
};

int main() {
    Account a1;
    a1.display();

    Account a2(2005, 5000.50);
    a2.display();
    return 0;
}


