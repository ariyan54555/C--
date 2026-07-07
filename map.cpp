#include<iostream>
#include<map>
using namespace std;
int main(){
    map<string,int> m;
    m["Manisha"] = 20;
    m["Ariyan"] = 13;
    m["Lucas"]= 21;
    m.insert({{"Robert", 25}});
    m.emplace("Lily", 18);
    m["Justin"]= 19;

    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }

    cout<<"count : "<<m.count("Manisha")<<endl;
    cout<<"count : "<<m.count("Ariyan")<<endl;
    cout<<"Key value : "<<m["Manisha"]<<endl;
    cout<<"Key value : "<<m["Ariyan"]<<endl;

    if(m.find("Lucas")!=m.end()){
        cout<<
"Found Lucas in map"<<endl;

    }
    else{
        cout<<"Lucas not found in map"<<endl;
    }


    return 0;
}