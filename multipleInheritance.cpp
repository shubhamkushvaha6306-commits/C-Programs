#include <iostream>
using namespace std;

class A {
public:
    void show1() {
        cout << "This is a class A" << endl;
    }
};

class B {
public:
    void show2() {
        cout << "This is a class B" << endl;
    }
};

class derive : public A, public B {
public:
    void show3() {
        cout << "This is a derive class" << endl;
    }
};

int main() {
    derive d1;   

    d1.show1(); 
    d1.show2();  
    d1.show3();  

    return 0;
}
