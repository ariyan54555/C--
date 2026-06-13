#include<iostream>
using namespace std;

class Employee
{
    private:
    int a,b,c;
    public:
    int d,e;
    void setdata(int a1,int b1,int c1);
    void getdata()
    {
        cout<<"The value of a is "<<a<<endl;
        cout<<"The value of b is "<<b<<endl;
        cout<<"The value of c is "<<c<<endl;
        cout<<"The value of d is "<<d<<endl;
        cout<<"The value of e is "<<e<<endl;
    }
};
void Employee::setdata(int a1,int b1,int c1)
{
    a=a1;
    b=b1;
    c=c1;
}
int main()
{
    Employee Ariyan;
    //Ariyan.a=34; // This will throw an error because a is private
    //Ariyan.b=45; // This will throw an error because b is private
    //Ariyan.c=56; // This will throw an error because c is private
    Ariyan.d=34;
    Ariyan.e=45;
    Ariyan.setdata(1,2,3);
    Ariyan.getdata();

    return 0;

}