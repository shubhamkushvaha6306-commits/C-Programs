// #include<iostream>
// using namespace std;
//  inline int add(int a,int b,int c){//function prototyping
//  return a+b+c;
//  }

//  int main(){
//     int x,y,z;
//     cout<<"Enter the number:";
//     cin>>x;
//      cout<<"Enter the number:";
//     cin>>y;
//          cout<<"Enter the number:";
//     cin>>z;
//     cout<<"add="<<add(x,y,z);
//     return 0;

//  }
#include<iostream>
using namespace std;
int main(){
    int a,b,swp;
    cout<<"Enter the number:";
    cin>>a;
      cout<<"Enter the number:";
    cin>>b;
    swp=a;
    a=b;
    b=swp;
    cout<<"swp value"<<a;
     cout<<"swp value"<<b;
    return 0;
}
