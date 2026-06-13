#include<iostream>
using namespace std;
int global=100;
void display()
{
    cout<<"The value of global variable is "<<global;
}

int main()
{
   
     bool flag=false;
    cout<<"\nThe value of global is "<<global<<flag;
   
    return 0;
}