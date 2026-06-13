#include <iostream>
using namespace std;
class y;
class x{
    int data;
    public:
    void setdata(int v1)
    {
        data=v1;
    }
    friend void add(x o1,y o2);
};
class y{
    int num;
    public:
    void setdata(int v2)
    {
        num=v2;
    }
    friend void add(x o1,y o2);
};
void add(x o1,y o2)
{
    cout<<"The sum of the data is: "<<o1.data+o2.num<<endl;
}
int main() {
    x a;
    y b;
    a.setdata(10);
    b.setdata(20);
    add(a,b);
    
    
    return 0;
}