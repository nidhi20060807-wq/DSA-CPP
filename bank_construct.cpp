
#include<iostream>
#include<string>
using namespace std;

class BankAcc {
    int acc_num;
    string name;
    float balance = 0;

public:
    BankAcc(int x, string y, float z) {
        acc_num = x;
        name = y;
        balance = z;
    }

    void depo_amt();
    void print_details();
};

void BankAcc::depo_amt() {
    float amt;
    cout << "Enter the amount you want to deposit: ";
    cin >> amt;

    balance += amt;
}

void BankAcc::print_details() {
    cout << "Account number: " << acc_num << endl;
    cout << "Name: " << name << endl;
    cout << "Balance: " << balance << endl;
}

int main() {
    int acc;
    string name;
    float bal;

    cout << "Enter account number: ";
    cin >> acc;

    cout << "Enter name: ";
    cin >> name;

    cout << "Enter initial balance: ";
    cin >> bal;

    BankAcc b(acc, name, bal);

    b.depo_amt();
    b.print_details();

    return 0;
}
