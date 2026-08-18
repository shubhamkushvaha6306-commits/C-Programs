#include<iostream>
using namespace std;

class A{
    public:
    void set1(){
        cout<<"This is class A"<<endl;
    }
};

class B : public A{
    public:
    void set2(){
        cout<<"This is class B"<<endl;
    }
};

class C : public A{
    public:
    void set3(){
        cout<<"This is class C"<<endl;
    }
};

int main(){
    C c1;
    B b1;
    c1.set1();
    c1.set3();

    b1.set1();
    b1.set2();

    return 0;
}
