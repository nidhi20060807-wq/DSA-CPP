
#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    int roll_no;
    string student_name;
    float m[3];

public:
    // Parameterized constructor
    Student(int x, string y, float z[]) {
        roll_no = x;
        student_name = y;

        for (int i = 0; i < 3; i++) {
            m[i] = z[i];
        }
    }

    // Calculate average
    float cal_avg() {
        float sum = 0;

        for (int i = 0; i < 3; i++) {
            sum += m[i];
        }

        return sum / 3;
    }

    // Display student details
    void disp_details() {
        cout << "\nRoll Number: " << roll_no;
        cout << "\nStudent Name: " << student_name;

        cout << "\nMarks: ";
        for (int i = 0; i < 3; i++) {
            cout << m[i] << " ";
        }

        cout << "\nAverage: " << cal_avg() << endl;
    }
};

// Derived class
class Result : public Student {
public:
    Result(int x, string y, float z[])
        : Student(x, y, z) {
    }

    // Determine grade
    void getgrade() {
        float avg = cal_avg();

        if (avg >= 90)
            cout << "Grade: A";
        else if (avg >= 75)
            cout << "Grade: B";
        else if (avg >= 60)
            cout << "Grade: C";
        else if (avg >= 40)
            cout << "Grade: D";
        else
            cout << "Result: Fail";

        cout << endl;
    }
};

int main() {
    int roll;
    string name;
    float marks[3];

    cout << "Enter Roll Number: ";
    cin >> roll;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter marks in 3 subjects:\n";

    for (int i = 0; i < 3; i++) {
        cin >> marks[i];
    }

    Result s1(roll, name, marks);

    cout << "\n===== STUDENT RESULT =====\n";

    s1.disp_details();
    s1.getgrade();

    return 0;
}
