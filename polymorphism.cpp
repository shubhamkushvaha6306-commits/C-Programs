//Polymorphism means "many forms" —
//In C++, it allows one function or object to behave differently in different situations


#include <iostream>
using namespace std;

class A {
public:
     int set(int x, int y) {        // changed void → int
        // return x + y;
     }

    // int set(int a, int b, int c) { // changed void → int
        // return a + b + c;
    // }
};

int main() {
    A a1;
    cout << a1.set(5, 6,4) << endl;      // calls 2-argument version
    cout << a1.set(3, 4, 5) << endl;   // calls 3-argument version
    return 0;
}
