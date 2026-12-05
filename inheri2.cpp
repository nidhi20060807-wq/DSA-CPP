
#include <iostream>
using namespace std;

// Single inheritance

class Base {
    int data1;  // Private data member

public:
    int data2;

    void setData();
    int getData1();
};

void Base::setData() {
    data1 = 6;
    data2 = 4;
}

int Base::getData1() {
    return data1;
}

class Derived : public Base {
    int data3;

public:
    void process();
    void display();
};

void Derived::process() {
    data3 = data2 * getData1();
}

void Derived::display() {
    cout << "Value of data1: " << getData1() << endl;
    cout << "Value of data2: " << data2 << endl;
    cout << "Value of data3: " << data3 << endl;
}

int main() {
    Derived der;

    der.setData();
    der.process();
    der.display();

    return 0;
}
