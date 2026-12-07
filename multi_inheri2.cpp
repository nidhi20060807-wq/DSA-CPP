
#include <iostream>
using namespace std;

class Result;

class Student {
protected:
    int roll_no;
    string name;

public:
    void get_Details() {
        cout << "Enter roll number: ";
        cin >> roll_no;

        cout << "Enter name: ";
        cin >> name;
    }
};

class InternalMarks {
protected:
    float m[3];

public:
    void get_internal() {
        for(int i = 0; i < 3; i++) {
            cout << "Enter internal marks for subject " << i+1 << ": ";
            cin >> m[i];
        }
    }
};

class ExternalMarks {
protected:
    float n[3];

public:
    void get_external() {
        for(int i = 0; i < 3; i++) {
            cout << "Enter external marks for subject " << i+1 << ": ";
            cin >> n[i];
        }
    }
};

class Result : public Student, public InternalMarks, public ExternalMarks {
public:
    void total() {
        for(int i = 0; i < 3; i++) {
            cout << "Total marks for subject " << i+1
                 << " = " << m[i] + n[i] << endl;
        }
    }

    void display() {
        cout << "\nStudent Details\n";
        cout << "Roll number: " << roll_no << endl;
        cout << "Name: " << name << endl;

        total();
    }
};

int main() {
    Result r1;

    r1.get_Details();
    r1.get_internal();
    r1.get_external();
    r1.display();

    return 0;
}
