#include<iostream>
using namespace std;
class base{
    public:
    virtual int show(){
        cout<<"base class";

    }
};
class child:public base{
    public:
    int show(){
        cout<<"chile class";
    }
};
int mani(){
  child c;
  base *ptr;
  ptr=&c;
  ptr ->show();

}