#include <iostream>
using namespace std;

int main() {
    int marks[]={13,87,45,477,9};
    cout<<"The marks of index 0 is "<<*marks<<endl;
    cout<<"The marks of index 1 is "<<*(marks+1)<<endl;
    cout<<"The marks of index 2 is "<<*(marks+2)<<endl;
    cout<<"The marks of index 3 is "<<*(marks+3)<<endl;
    cout<<"The marks of index 4 is "<<*(marks+4)<<endl;
    cout<<endl;
    cout<<"Print the value of array using for loop "<<endl;
    for(int i=0;i<5;i++)
    {
        cout<<"The marks of index "<<i<<" is "<<marks[i]<<endl;
    }
    cout<<endl;
    cout<<"Print the value of array using pointer "<<endl;
    for(int i=0;i<5;i++)
    {
        cout<<"The marks of index "<<i<<" is "<<*(marks+i)<<endl;
    }
    return 0;
}