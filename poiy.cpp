#include<iostream>
using namespace std;
class A{
    public:
    void set(int x,int y)
    {
       cout<<"Adition="<<x+y;
    }
void set(float x,float y){
  cout<<"decimal="<<x+y;
}
void set(char x,char y){
    cout<<"first value"<<x <<"second value"<<y<<endl;
}
};
int main(){
    A a1;
    a1.set(5,3);
    return 0;
}
