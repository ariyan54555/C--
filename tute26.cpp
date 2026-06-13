#include <iostream>
using namespace std;
class complex{
    int a,b;
    public:
    friend complex sumcomplex(complex o1,complex o2);
    void setdata(int v1,int v2)
    {
        a=v1;
        b=v2;
    }
    void printnumber()
    {
        cout<<"Your number is "<<a<<"+"<<b<<"i"<<endl;
    }
};
complex sumcomplex(complex o1,complex o2){
    complex o3;
    o3.setdata((o1.a+o2.a),(o1.b+o2.b));
    return o3;
}
int main() {
    complex c1,c2,c3;
    c1.setdata(1,2);
    c2.setdata(3,4);
    c3=sumcomplex(c1,c2);
    c1.printnumber();
    c2.printnumber();
    c3.printnumber();
    return 0;
}