#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    const int a=10;

    cout<<"The  value of  a is "<<a<<endl;
    // a=20; //error: assignment of read-only variable ‘a’


    // The use of iomanip header file
    int z=4;
    int w=20;
    int x=300;
    cout<<"The value of z is "<<z<<endl;
    cout<<"The value of w is "<<w<<endl;
    cout<<"The value of x is "<<x<<endl;
    cout<<endl;
    cout<<"The value of z is "<<setw(4)<<z<<endl;
    cout<<"The value of w is "<<setw(4)<<w<<endl;
    cout<<"The value of x is "<<setw(4)<<x<<endl;
    



    return 0;
}