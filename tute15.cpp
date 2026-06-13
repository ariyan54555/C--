#include <iostream>
using namespace std;
int sum(int a, int b)
{
    int z=a+b;
    return z;
}
int main() {
    int z,b;
    cout<<"Enter the 1st number "<<endl;
    cin>>z;
    cout<<"Enter the 2nd number "<<endl;
    cin>>b;
    cout<<"The sum of the two numbers is "<<sum(z,b)<<endl;
    
    return 0;
}