#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;

    Person(string n, int a) {
        name = n;
        age = a;
    }
};

class Student : public Person {
public:
    int roll;
    float gpa;

    Student(string n, int a, int r, float g) : Person(n, a) {
        roll = r;
        gpa = g;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << roll << endl;
        cout << "GPA: " << gpa << endl;
    }
};

int main() {
    // Task 4: Create at least two Student objects
    Student s1("Waqar", 20, 1, 3.4);
    Student s2("Saif Ullah", 21, 2, 3.8);

    cout << "--- Student 1 Data ---" << endl;
    s1.display();
    
    cout << endl; // Adding a line break for readability

    cout << "--- Student 2 Data ---" << endl;
    s2.display();

    return 0;
}
