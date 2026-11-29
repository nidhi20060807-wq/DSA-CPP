#include<iostream>
using namespace std;

class Numbers {
    int a, b, c;

public:
    Numbers(int x, int y, int z) {
        a = x;
        b = y;
        c = z;
    }

    friend void findLargest(Numbers obj);
};

void findLargest(Numbers obj) {
    if (obj.a >= obj.b && obj.a >= obj.c) {
        cout << "Largest is: " << obj.a << endl;
    }
    else if (obj.b >= obj.a && obj.b >= obj.c) {
        cout << "Largest is: " << obj.b << endl;
    }
    else {
        cout << "Largest is: " << obj.c << endl;
    }
}

int main() {
    Numbers n(5, 4, 3);

    findLargest(n);

    return 0;
}
