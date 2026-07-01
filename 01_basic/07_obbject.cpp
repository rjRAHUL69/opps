//take two input from user and print it
#include<iostream>
using namespace std;
class numberPair{
    public:
        double a;
        double b;

};

int main(){
    numberPair P;
    numberPair Q;
    P.a=5.0;P.b=7.0;
    Q.a=4.0;Q.b=6.0;

    cout<<"sum of P="<<P.a+P.b<<endl;
    cout<<"sum of Q="<<Q.a+Q.b<<endl;

}