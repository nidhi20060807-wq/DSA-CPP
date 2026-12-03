
#include <iostream>
#include <string>
using namespace std;

class BankAcc {
    int acc_num;
    string name;
    float balance;

public:
    BankAcc(int x, string y, float z) {
        acc_num = x;
        name = y;
        balance = z;
    }

    BankAcc(const BankAcc &obj) {
        acc_num = obj.acc_num;
        name = obj.name;
        balance = obj.balance;

        cout << "Copy constructor is called" << endl;
    }

    void display() {
        cout << "Account details" << endl;
        cout << "Account number: " << acc_num << endl;
        cout << "Name: " << name << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAcc b1(101, "Rahul", 5664);

    BankAcc b2(b1);

    b1.display();
    b2.display();

    return 0;
}
