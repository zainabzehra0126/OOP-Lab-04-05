#include <iostream>
using namespace std;

class Project {
public:
    string projectTitle;
    int duration;

    Project(string projectTitle, int duration) {
        this->projectTitle = projectTitle;
        this->duration = duration;
    }

    void ShowProject() const {
        cout << "Project: " << projectTitle << ", Duration: " << duration << " months" << endl;
    }
};

class Employee {
public:
    string empName;
    float salary;
    Project* project;
    static float taxRate;

    Employee(string empName, float salary, Project* project) {
        this->empName = empName;
        this->salary = salary;
        this->project = project;
    }

    void CalculateNetSalary() const {
        float net = salary - (salary * taxRate / 100);
        cout << empName << " Net Salary: " << net << endl;
    }

    void ShowProject() const {
        cout << empName << " is working on ";
        project->ShowProject();
    }

    static void ChangeTaxRate(float rate) {
        taxRate = rate;
    }
};

float Employee::taxRate = 10.0;

int main() {

    Project project1("Bubble Shooter", 6);
    Project project2("Temple Run", 12);


    Employee* employees[3] = {
        new Employee("Zainab", 5000, &project1),
        new Employee("Fatima", 6000, &project2),
        new Employee("Zehra", 5500, &project1)
    };


    cout << "=== Initial Employees ===" << endl;
    for(int i = 0; i < 3; i++) {
        employees[i]->CalculateNetSalary();
        employees[i]->ShowProject();
    }


    Employee::ChangeTaxRate(12);
    cout << "\n=== After Tax Rate Change ===" << endl;
    for(int i = 0; i < 3; i++) {
        employees[i]->CalculateNetSalary();
    }

    
    delete employees[1];
    employees[1] = NULL;

    cout << "\n=== After Remmoving Fatima ===" << endl;

    for(int i = 0; i < 3; i++) {
        if (employees[i] != NULL) {
            employees[i]->CalculateNetSalary();
            employees[i]->ShowProject();
        }
    }

    for(int i = 0; i < 3; i++) {
        delete employees[i];
    }

    cout << "\nProjects still exist:" << endl;
    project1.ShowProject();
    project2.ShowProject();

    return 0;
}

