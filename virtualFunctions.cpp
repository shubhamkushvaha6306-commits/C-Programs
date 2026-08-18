#include<iostream>
using namespace std;
class base{
    public:
    virtual void show(){
        cout<<"Base class show function"<<endl;

    }
};
class derive: public  base{
    public:
    void show(){
        cout<<"derive class show function"<<endl;
    }
};
int main(){
    base *ptr;
    derive a1;
    ptr=*a1;
    ptr->show();
    return 0;
}