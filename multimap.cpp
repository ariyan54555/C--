#include <iostream>
#include<map>
#include<unordered_map>
using namespace std;

int main() {
    multimap<string,int> m;
    m.emplace("Mike",20);
    m.emplace("Mike",20);
    m.emplace("Mike",20);
    m.emplace("Mike",20);
    m.emplace("Mike",20);
    m.emplace("Mike",20);

    m.erase(m.find("Mike"));

for(auto p:m)
{
    cout<<p.first<<" "<<p.second<<endl;
}
//     unordered map
     unordered_multimap<string,int> um;
    um.emplace("Mike",20);
    um.emplace("lUCAS",20);
    um.emplace("justin",20);
    um.emplace("Steve",20);

    for(auto p:um){
        cout<<p.first<<" "<<p.second<<endl;
    }


    
    return 0;
}