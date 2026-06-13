#include <iostream>
using namespace std;
//Function overloading in c++
int sum(int x,int e)
{
    return x+e;
}
int sum(int s,int b, int c)
{
    return s+b+c;
}
int main() {
    cout<<"The sum of 7 and 9 is "<<sum(7,9)<<endl;
    cout<<"The sum of 5,8 and 9 is "<<sum(5,8,9)<<endl;
    return 0;
}