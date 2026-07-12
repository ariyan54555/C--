#include<iostream>
#include<map>
using namespace std;
int main(){
    map<string,int> m;
    m["Nancy"] = 192;
    m["Steve"] = 198;
    m["Lucas"]= 241;
    m.insert({{"Robert", 265}});
    m.emplace("Lily", 148);
    m["Justin"]= 189;

    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }

    cout<<"count : "<<m.count("Nancy")<<endl;
    cout<<"count : "<<m.count("Steve")<<endl;
    cout<<"Key value : "<<m["Nancy"]<<endl;
    cout<<"Key value : "<<m["Steve"]<<endl;

    if(m.find("Lucas")!=m.end()){
        cout<<
"Found Lucas in map"<<endl;

    }
    else{
        cout<<"Lucas not found in map"<<endl;
    }


    return 0;
}