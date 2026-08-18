#include<iostream>
using namespace std;
class A{
    protected:
    int x;

};
class B:public A{
    public:
    void show(int a){
        x=a;                     //We want child classes to access data members or functions of the base class,
                               //But we don’t want those members to be directly accessed from outside the class

    }
    void get(){
        cout<<x<<endl;

    }
};
int main(){
    B a1;
    a1.show(10);
    a1.get();
    return 0;
}