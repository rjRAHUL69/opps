/*#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    cout<<"Enter no of rows: ";
    cin>>n;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            cout<<"*";


        }
        cout<<"\n";


    }
}*/

// default arggument
#include <iostream>
using namespace std;
int add(int a = 5, int b = 10)
{
    int c = a + b;
     cout<<c;
    return 0;

}
int main()
{
    int c;
    int add();
   
}
