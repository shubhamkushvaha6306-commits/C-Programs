
#include<iostream>
using namespace std;
class A{
public:
void show1(){
    cout<<"This is a class A"<<endl;

}    
};
class B:public A{
    public:
    void show2(){
        cout<<"This is a class B"<<endl;

    }
};
int main(){
    B b1;
    b1.show1();
    b1.show2();
    return 0;
}