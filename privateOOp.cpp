#include<iostream>
using namespace std;
class A{
    private:
    int x;
    public:
     
     void show(int a){
        x=a;                              //class ke andar access ho sakte hain ✅
                                            //derived (child) class me bhi access ho sakte hain ✅
                                             //class ke bahar access nahi ho sakte ❌
     }
        void get(){
            cout<<x<<endl;
     }
};
int main(){
    A a1;
    a1.show(10);
    a1.get();
    return 0;
}