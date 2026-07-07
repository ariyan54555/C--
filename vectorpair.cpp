#include <iostream>
#include <vector>
#include <stack>
#include<queue>
using namespace std;

int main() {

vector<pair<int,int>> v;
v.push_back({1,2});
v.push_back({3,4});
v.push_back({5,6});
v.push_back({7,8});
v.push_back({9,10});
v.push_back({11,12});
v.emplace_back(13,14);//in place create object of pair and push it into vector


for(auto p:v){
    cout<<p.first<<" "<<p.second<<endl;
}


stack<int> s;
s.push(1);
s.emplace(2);
s.push(3);  

cout<<"Top element of stack is "<<s.top()<<endl;
while(!s.empty()){
    cout<<s.top()<<" ";
    s.pop();
}
cout<<endl;
//queue
queue<int> q;
q.push(1);
q.emplace(2);
q.push(3);

cout<<"Front element of queue is "<<q.front()<<endl;
while(!q.empty()){
    cout<<q.front()<<" ";
    q.pop();
}
cout<<endl;
//priority queue
priority_queue<int> pq;
pq.push(1);
pq.emplace(2);
pq.push(3);
pq.push(4);

cout<<"Top element of priority queue is "<<pq.top()<<endl;
while(!pq.empty()){
    cout<<pq.top()<<" ";
    pq.pop();
}
cout<<endl;
priority_queue<int,vector<int>,greater<int>> minHeap;
minHeap.push(1);
minHeap.emplace(2);
minHeap.push(3);

cout<<"Top element of min heap is "<<minHeap.top()<<endl;
while(!minHeap.empty()){
    cout<<minHeap.top()<<" ";
    minHeap.pop();
}
cout<<endl;

return 0;
}