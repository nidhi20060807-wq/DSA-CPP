
#include<iostream>
using namespace std;

class Distance {
    int m, cm;

public:
    Distance(int x, int y) {
        m = x;
        cm = y;
    }

    void display() {
        cout << "Distance: " << m << " meters "
             << cm << " centimeters" << endl;
    }
};

int main() {
    Distance n(4, 50);
    Distance r(5, 25);

    n.display();
    r.display();

    return 0;
}
