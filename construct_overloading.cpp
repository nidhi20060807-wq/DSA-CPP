
#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:

    // Default constructor
    Complex() {
        real = 0;
        imag = 0;
    }

    // Constructor with one argument
    Complex(int a) {
        real = a;
        imag = 0;
    }

    // Constructor with two arguments
    Complex(int a, int b) {
        real = a;
        imag = b;
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {

    Complex c1;
    Complex c2(5);
    Complex c3(4, 6);

    c1.display();
    c2.display();
    c3.display();

    return 0;
}
