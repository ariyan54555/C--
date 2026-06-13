#include <iostream>
using namespace std;
class Employee
{
    int id;
    static int count;
    public:
    void setdata(void)
    {
        cout<<"Enter the id "<<endl;
        cin>>id;
        count++;
    }
    void getdata(void)
    {
        cout<<"The id of the employee is "<<id<<" and the employee number is "<<count<<endl;

    }
    static void getcount(void)
    {
        cout<<"The value of count is "<<count<<endl;
    }
};
int Employee::count=100;//default value is 0

int main() {
    Employee ariyan, rohan, uday;
    ariyan.setdata();
    ariyan.getdata();
    Employee::getcount();

    rohan.setdata();
    rohan.getdata();
    Employee::getcount();

    uday.setdata();
    uday.getdata();
    Employee::getcount();

    return 0;
}