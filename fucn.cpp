#include<iostream>
class add{
     
    public:
    int sums(int a,int b){
        cout<<"addition"<<a+b;
    }
    int sums(int a,int b,int c){
        cout<< "addition"<<a+b+c;

    }
    int sums(int a,int b,int c,int d){
        cout<<"additions"<<a+b+c+d;

    }
};
int main(){
    add a1;
    a1.sums(5,4,1,3);
    
}