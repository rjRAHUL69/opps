#include<iostream>
using namespace std;
class oddeven{
    private:
        int a;
    public:
        void getdata()
        {
            cout<<"Enter a real number= \n";
			cin>> a;
        }
        void putdata()
        {
           if (a%2==0)
		   	{
		   		cout<<"even";
				} 
			else{
				cout<<"odd";
			}
        }

};

int main(){
    oddeven aa;
    aa.getdata();
    aa.putdata();
}
