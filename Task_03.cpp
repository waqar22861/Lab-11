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
        cout << "Student Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << roll << endl;
        cout << "GPA: " << gpa << endl;
    }
};

// Task 3: Create a new derived class Teacher
class Teacher : public Person {
public:
    string subject;
    double salary;

    Teacher(string n, int a, string sub, double sal) : Person(n, a) {
        subject = sub;
        salary = sal;
    }

    // Task 3: Display teacher information
    void display() {
        cout << "Teacher Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Subject: " << subject << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Student s("Waqar", 20, 1, 3.4);
    s.display();
    cout << "---------------------" << endl;

    // Task 3: Creating and displaying a Teacher object
    Teacher t("Miss. Faryal", 45, "Computer Science", 50000.00);
    t.display();

    return 0;
}
