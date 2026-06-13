#include <iostream>
using namespace std;
int swap(int *a,int *b)
{
    int temp= *a;
    *a=*b;
    *b=temp;
}
int swapreference(int &a,int &b)
{
    int temp= a;
    a=b;
    b=temp;
}
int main() {
    int a=89;
    int b=23;
    cout<<"Before swapping the value of a,b is "<<a<<" "<<b<<endl;
    swap(&a,&b);
    cout<<"After swapping the value of a,b is "<<a<<" "<<b<<endl;
    cout<<endl;
    cout<<"Now call by reference using c++ reference variable "<<endl;
    swapreference(a,b);
    cout<<"After swapping the value of a,b is "<<a<<" "<<b<<endl;

    return 0;
}