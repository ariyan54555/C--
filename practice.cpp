#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> n;

    n.push_back(10);
    n.push_back(290);
    n.push_back(20);

    // vector<int>::iterator it;
    // for(it=n.begin();it!=n.end();it++){
    //     cout<<*it<<" ";
    // }

    for(auto i:n){
        cout<<i<<" ";
    }

    


    return 0;

    
}
