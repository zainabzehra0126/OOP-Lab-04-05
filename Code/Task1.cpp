#include <iostream>
using namespace std;

class Car {
private:
    int speed;

public:
    void setSpeed(int s) {
        speed = s;
    }

    void showSpeed() const {
        cout << "Speed of the car is: " << speed << endl;
    }
};

int main() {
    Car car1;
    car1.setSpeed(230);
    car1.showSpeed();
    return 0;
}

