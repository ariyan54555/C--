#include<iostream>
using namespace std;
class simple{
    int data1;
    int data2;
    int data3;
    public:
        simple(int a, int b=6,int c=8)
        {
            data1=a;
            data2=b;
            data3=c;
        }
        void printData()
        {
            cout<<"The value of data1 is "<<data1<<endl;
            cout<<"The value of data2 is "<<data2<<endl;
            cout<<"The value of data3 is "<<data3<<endl;
        }
           

};

int main()
{
    simple p(3,12,100);
    p.printData();
    return 0;
}
//constructor with default arguments, if we do not provide 