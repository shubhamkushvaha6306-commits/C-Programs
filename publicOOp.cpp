#include<iostream>
using namespace std;
class A{
    public:
    int x;                              //Agar koi variable ya function public hai,
                                         //toh usko class ke bahar se bhi access (use) kar sakte ho.
    void show(){
        cout<<"The valu of x:"<<x<<endl;

    }

};
int main(){
 A a1;
 a1.x=10;
 a1.show();
 return 0;

}