#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int roll_no;
    float cgpa;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << roll_no << endl;
        cout << "CGPA: " << cgpa << endl;
    }
};

int main() {
    Student s1;

    // taking input from user
    cout << "Enter name: ";
    cin >> s1.name;

    cout << "Enter roll number: ";
    cin >> s1.roll_no;

    cout << "Enter CGPA: ";
    cin >> s1.cgpa;

    cout << "\nStudent Details:\n";
    s1.display();

    return 0;
}
