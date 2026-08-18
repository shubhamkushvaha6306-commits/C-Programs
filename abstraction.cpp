//Abstraction means hiding unnecessary details and showing only the important information to the user

#include <iostream>
using namespace std;

class Car {
private:
    int speed;   // hidden data (we don't show directly)
public:
    void setSpeed(int s) {   // only this function is visible
        speed = s;
    }

    void showSpeed() {
        cout << "Speed of car: " << speed << " km/h" << endl;
    }
};

int main() {
    Car c1;
    c1.setSpeed(80);   // user sets speed
    c1.showSpeed();    // user sees result, not inner working
    return 0;
}
