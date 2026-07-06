#include<iostream>
#include<list>
#include<vector>
using namespace std;
int main(){
    list<int> l;
    l.push_back(1);
    l.emplace_back(2);
    l.push_front(4);
    l.push_front(3);
    l.emplace_front(5);

    l.pop_back();
    l.pop_front();

    for(int n:l){
        cout<<n<<" ";
    }
    cout<<endl;


}