#include<iostream>
using namespace std;
class father{
   protected:
   string surname="kushvaha";
};
class son1:father{
    string name="Shubham";
    public:
    void show(){
        cout<<name<<" "<<surname<<endl;

    }
} ;
class son2:father{
    string name="sk";
    public:
    void set(){
        cout<<name<<" "<<surname<<endl;

    }
};
 main(){
    son1 s1;
    s1.show();
    
    son2 s2;
    s2.set();
}