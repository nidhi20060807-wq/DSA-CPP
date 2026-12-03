
#include <iostream>
#include <string>
using namespace std;

class Person {
    string name;
    int age;

public:
    void getDetails() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
    int roll;
    float marks;

public:
    void stu_details() {
        cout << "Enter roll number: ";
        cin >> roll;

        cout << "Enter marks: ";
        cin >> marks;
    }

    void display() {
        displayPerson();
        cout << "Roll: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1;

    s1.getDetails();
    s1.stu_details();

    cout << "\nStudent Details:\n";
    s1.display();

    return 0;
}
