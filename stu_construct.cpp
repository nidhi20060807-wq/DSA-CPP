
#include<iostream>
#include<string>
using namespace std;

class Student {
    int id;
    string name;
    float marks;

public:

    Student() {
        id = 0;
        name = "Unknown";
        marks = 0;
    }

    Student(int x) {
        id = x;
        name = "Unknown";
        marks = 0;
    }

    Student(int a, string b, float c) {
        id = a;
        name = b;
        marks = c;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << "----------------" << endl;
    }
};

int main() {

    Student s1;
    Student s2(101);
    Student s3(102, "Anu", 95);

    s1.display();
    s2.display();
    s3.display();

    return 0;
}
