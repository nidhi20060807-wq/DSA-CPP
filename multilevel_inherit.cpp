
#include <iostream>
using namespace std;

class Student {
protected:
    int roll_no;

public:
    void set_roll_no(int);
    void get_roll_no(void);
};

void Student::set_roll_no(int r) {
    roll_no = r;
}

void Student::get_roll_no(void) {
    cout << "Roll No: " << roll_no << endl;
}

class Exam : public Student {
protected:
    float maths;
    float physics;

public:
    void set_marks(float, float);
    void get_marks(void);
};  // Missing semicolon fixed

void Exam::set_marks(float m1, float m2) {
    maths = m1;
    physics = m2;
}

void Exam::get_marks() {
    cout << "Marks in maths: " << maths << endl;
    cout << "Marks in physics: " << physics << endl;
}

class Result : public Exam {
    float percentage;

public:
    void display() {
        percentage = (maths + physics) / 2;

        cout << "Your percentage is: "
             << percentage << "%" << endl;
    }
};

int main() {
    Result r;

    r.set_roll_no(52);
    r.set_marks(25, 68);

    r.get_roll_no();
    r.get_marks();
    r.display();

    return 0;
}
