
// #include <iostream>
// #include <fstream>
// using namespace std;

// int main() {
//     ofstream fout;          // file output object
//     fout.open("data.txt");  // create/open file

//     fout << "Hello File Handling in C++\n";
//     fout << "This is a simple write example.";

//     fout.close();           // close file
//     cout << "Data written to file successfully";
//     return 0;
// }
#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ofstream show;
    show.open("data.txt");

    show<<"Hello File Handling in C++\n";
    show<<"This is a simple write example";

    show.close();
    cout<<"data writen to file successfull ";
    return 0;

}