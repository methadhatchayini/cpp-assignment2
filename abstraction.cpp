#include <iostream>
using namespace std;

class Car {
private:
    void engineStart() {
        cout << "Engine started" << endl;
    }

public:
    void drive() {
        engineStart();
        cout << "Car is moving" << endl;
    }
};

int main() {
    Car c;
    c.drive();
}
