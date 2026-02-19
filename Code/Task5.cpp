#include <iostream>
using namespace std;

class Department {
public:
    string name;
    string code;

    Department(string name, string code)
        : name(name), code(code) {}
};

class Student {
public:
    string name;
    int age;
    Department department;

    Student(string name, int age, string dname, string dcode)
        : name(name), age(age), department(dname, dcode) {}

    void ShowData() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Department: " << department.name << endl;
        cout << "Code: " << department.code << endl;
        cout << endl;
    }
};

int main() {
    Student students[3] = {
        Student("Chris", 20, "FT", "FT203"),
        Student("Jules", 21, "AI", "AI102"),
        Student("Jonas", 19, "EE", "EE103")
    };

    for(int i = 0; i < 3; i++) {
        students[i].ShowData();
    }

    return 0;
}

