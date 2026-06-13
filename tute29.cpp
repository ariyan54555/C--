#include<iostream>
using namespace std;
class complex
{
    int a,b;
    public:
    complex(void)
    {
        a=10;
        b=0;
    }
    void printnumber()
    {
        cout<<"Your number is "<<a<<"+"<<b<<"i"<<endl;
    }
};
int main()
{
    complex c;
    c.printnumber();
    

    return 0;

}