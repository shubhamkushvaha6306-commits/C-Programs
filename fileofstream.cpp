#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream show;
    show.open("student.txt");

    show<<"Name Shubham\n";
    show<<"course BCA\n";
    show<<"subject file hendling cpp";

    show.close();

    ifstream get;
    string line;
    get.open("student.txt");
    while(getline(get,line)){
    cout<<line <<endl;
    }
get.close();
return 0;
}