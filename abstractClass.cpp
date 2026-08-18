#include<iostream>
using namespace std;
class A{  //Base class
    public:
    virtual void show()=0;//pure virtual function

};
class B:public A{ //derived class
    public:
    void show(){
        cout<<"This is a class B";

    }
};

int main(){
    B b1;//creat object
    b1.show();
}