
#include <iostream>
#include <cmath>
using namespace std;

class Simplecalc {
protected:
    double a, b;

public:
    void input_num1() {
        cout << "Enter number 1: ";
        cin >> a;
        cout << "Enter number 2: ";
        cin >> b;
    }

    void calc1() {
        int choice;
        cout << "\n1. Addition";
        cout << "\n2. Subtraction";
        cout << "\n3. Multiplication";
        cout << "\n4. Division";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Addition: " << a+b;
                break;
            case 2:
                cout << "Subtraction: " << a-b;
                break;
            case 3:
                cout << "Multiplication: " << a*b;
                break;
            case 4:
                if(b != 0)
                    cout << "Division: " << a/b;
                else
                    cout << "Division not possible";
                break;
            default:
                cout << "Invalid choice";
        }
    }
};

class Scientificcalc {
protected:
    double a, b;

public:
    void input_num2() {
        cout << "\nEnter number 1: ";
        cin >> a;
        cout << "Enter number 2: ";
        cin >> b;
    }

    void calc2() {
        int choice;
        cout << "\n1. Power";
        cout << "\n2. Modulus";
        cout << "\n3. Hypotenuse";
        cout << "\n4. Geometric mean";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Power: " << pow(a,b);
                break;
            case 2:
                if(b != 0)
                    cout << "Modulus: " << fmod(a,b);
                else
                    cout << "Not possible";
                break;
            case 3:
                cout << "Hypotenuse: " << hypot(a,b);
                break;
            case 4:
                if(a*b >= 0)
                    cout << "Geometric mean: " << sqrt(a*b);
                else
                    cout << "Not possible";
                break;
            default:
                cout << "Invalid choice";
        }
    }
};

class Hybridcalc : public Simplecalc, public Scientificcalc {
};

int main() {
    Hybridcalc h;

    cout << "SIMPLE CALCULATOR\n";
    h.input_num1();
    h.calc1();

    cout << "\n\nSCIENTIFIC CALCULATOR\n";
    h.input_num2();
    h.calc2();

    return 0;
}
