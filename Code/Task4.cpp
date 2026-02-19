#include <iostream>
using namespace std;

class Engine {
public:
    int horsepower;

    Engine(int horsepower) {
        this->horsepower = horsepower;
    }
};

class Car {
public:
    string model;
    Engine engine;

    Car(string model, int horsepower) : engine(horsepower) {
        this->model = model;
    }

    void ShowDetails() {
        cout << "Model: " << model << endl;
        cout << "Horsepower: " << engine.horsepower << endl;
    }
};

int main() {
    Car car1("Toyota", 1000);
    car1.ShowDetails();
    return 0;
}

