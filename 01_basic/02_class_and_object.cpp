#include<iostream>
using namespace std ;
class addition {
    private:
        int a,b;
    public:
        void getdata(){
            cout<<"\n Enter two number=\n ";
            cin>>a>>b;

        }
        void putdata(){
            cout<<"\n Adition= "<<a+b;
        }
};
int main()
{
    addition aa;
    aa.getdata();
    aa.putdata();
    getchar();
    return 0;
}