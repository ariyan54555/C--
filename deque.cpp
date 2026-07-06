#include<iostream>
#include<deque>

using namespace std;
int main(){
    deque<int> d;
    d.push_back(1);
    d.emplace_back(2);
    d.push_front(4);
    d.push_front(3);
    d.emplace_front(5);

    d.pop_back();
    d.pop_front();

    for(int n:d){
        cout<<n<<" ";
    }
    cout<<endl;


    //pair
    pair<int,string> p={1,"abc"};
    cout<<p.first<<" "<<p.second<<endl;
    cout<<endl;
    pair<int,pair<char,int>> p1={1,{'a',2}};
    cout<<p1.first<<" "<<p1.second.first<<" "<<p1.second.second<<endl;



}