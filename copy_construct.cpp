
#include<iostream>
#include<string>
using namespace std;

class BankAcc {
    int acc_num;
    string name;
    float balance;

public:
    // Parameterized constructor
    BankAcc(int x, string y, float z) {
        acc_num = x;
        name = y;
        balance = z;
    }

    // Copy constructor
    BankAcc(const BankAcc &b) {
        acc_num = b.acc_num;
        name = b.name;
        balance = b.balance;

        cout << "Copy constructor called" << endl;
    }

    // Deposit function
    void deposit(float amt) {
        balance += amt;
    }

    // Display function
    void display() {
        cout << "Account number: " << acc_num << endl;
        cout << "Name: " << name << endl;
        cout << "Balance: " << balance << endl;
    }

    // Destructor
    ~BankAcc() {
        cout << "Account object destroyed" << endl;
    }
};

int main() {
    BankAcc b1(101, "Rahul", 5000);

    cout << "Account 1:" << endl;
    b1.display();

    // Copy constructor
    BankAcc b2(b1);

    b2.deposit(1000);

    cout << "\nAccount 2:" << endl;
    b2.display();

    cout << "\nAccount 1 after copying:" << endl;
    b1.display();

    return 0;
}
