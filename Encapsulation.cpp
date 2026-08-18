// #include<iostream>
// using namespace std;
// class add{
//     private:
//     int a,b,c;
//     public:
//     void set(int x,int y){  
//         a=x;
//         b=y;
//         c=a+b;
//     }
//     void get(){
//         cout<<"sum of number:"<<c;
//     }

// };
// int main(){
//     add a1;
//     a1.set(5,6);
//     a1.get();
//     return 0;
// }

#include<iostream>
using namespace std;

class student {
private:
    int marks;   // data hiding

public:
    int setMarks(int m) {   // setter function
        marks = m;
    }

    int getMarks() {         // getter function
        return marks;
    }
};

int main() {
    student s;
    s.setMarks(90);
    cout << s.getMarks();
    return 0;
}
