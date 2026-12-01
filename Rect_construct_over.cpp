
#include<iostream>
using namespace std;

class Rectangle {
    int len;
    int breadth;

public:

    Rectangle() {
        len = 1;
        breadth = 1;
    }

    Rectangle(int x) {
        len = x;
        breadth = x;
    }

    Rectangle(int a, int b) {
        len = a;
        breadth = b;
    }

    void display() {
        cout << "Length: " << len << endl;
        cout << "Breadth: " << breadth << endl;
        cout << "Area: " << len * breadth << endl;
        cout << "----------------" << endl;
    }
};

int main() {

    Rectangle r1;
    Rectangle r2(9);
    Rectangle r3(10, 6);

    r1.display();
    r2.display();
    r3.display();

    return 0;
}
