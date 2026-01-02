#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;

    // Task 2: Constructor for Person
    Person(string n, int a) {
        name = n;
        age = a;
    }
};

class Student : public Person {
public:
    int roll;
    float gpa;

    // Task 2: Constructor for Student that uses Person's constructor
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
    // Task 2: Using the new constructor to initialize the object
    Student s("Ali", 20, 1, 3.4);
    
    s.display();

    return 0;
}
