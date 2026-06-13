#include<iostream>
using namespace std;
int c=45;
int main()
{
    int a,b,c;
    cout<<"Enter the value of a "<<endl;
    cin>>a;
    cout<<"Enter the value of b "<<endl;
    cin>>b;
    c=a+b;
    cout<<"The value of sum is "<<c<<endl;
    cout<<"The value of global variable c is "<<::c<<endl;


    float x;
    cout<<"Enter the value of x "<<endl;
    cin>>x;
    cout<<"The value "<<int (x)<<endl;
    cout<<"The value of magic number is "<<x+a<<endl;
    


    return 0;
}