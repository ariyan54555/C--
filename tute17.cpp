#include<iostream>
using namespace std;
int fact(int n)
{
    if(n<=1)
    {
        return 1;
    }
    return n*fact(n-1);
}
int fib(int n)
{
    if(n<=1)
    {
        return n;
    }
    return fib(n-1)+fib(n-2);
}
int main()
{
    int a;
    cout<<"Enter the the value "<<endl;
    cin>>a;
    cout<<"The factorial of "<<a<<" is "<<fact(a)<<endl;
    cout<<endl;
    int b;
    cout<<"Enter the the value for fibonacci "<<endl;
    cin>>b;
    cout<<"The fibonacci of "<<b<<" is "<<fib(b)<<endl;
    cout<<endl;
    int c;
    cout<<"Enter the value for fib series "<<endl;
    cin>>c;
    for(int i=1;i<=c;i++)
    {
        cout<<fib(i)<<" ";
    }
    return 0;


}