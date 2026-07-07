#include <iostream>
#include<set>
#include<unordered_set>
using namespace std;

int main() {

    set<int> s;

    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);

    s.insert(1);
    s.insert(2);
    s.insert(3);

    cout<<"Size : "<<s.size()<<endl;
    cout<<"Lower bound of 3 : "<<*s.lower_bound(3)<<endl;
    cout<<"Upper bound of 3 : "<<*s.upper_bound(3)<<endl;

    for(int n:s){
        cout<<n<<" ";
    }
    cout<<endl;

    // multiset
    multiset<int> ms;
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(2);
    ms.insert(2);
    ms.insert(3);
    ms.insert(3);
    ms.insert(3);

    cout<<"Multiset size : "<<ms.size()<<endl;
    for(int n:ms){
        cout<<n<<" ";
    }
    cout<<endl;

    // unordered set
    unordered_set<int> us;
    us.insert(1);
    us.insert(2);
    us.insert(3);
    us.insert(4);
    us.insert(1);

    for(int n:us){
        cout<<n<<" ";
    }
    cout<<endl; 

    return 0;
}