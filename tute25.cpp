#include <iostream>
using namespace std;
class Employee{
    int id;
    int salary;
    public:
    void setid(void)
    {
        salary=122;
        cout<<"Enter the id of the employee: "<<endl;
        cin>>id;
    }
    void getid(void)
    {
        cout<<"The id of the employee is: "<<id<<endl;
        
    }

};
int main() {
    Employee cc[4];
    for(int i=0;i<4;i++)
    {
        cc[i].setid();
        cc[i].getid();
    }
    return 0;
}