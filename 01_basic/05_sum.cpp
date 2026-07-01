// take input from text file
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    //access the file
    ifstream file("05_numbers.txt");

    if (!file){
        cout<<"Error ! file not present "<<endl;

    }
    //read the file and close it
    double a,b;
    file>>a>>b;
    file.close();

    //print the data
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;

    cout<<"sum="<<a+b<<endl;

}