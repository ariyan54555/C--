#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
 bool compare(pair<int,int> p1, pair<int,int> p2){
        if(p1.second<p2.second){
            return true;
        }
        else{
            return false;
        }
    }
int main() {
    int a[]={1,3,2,4,6,4,5,6,3,0};
    //sort
    sort(a,a+10);
    for(int n:a){
        cout<<n<<" ";
    }
    cout<<endl;
    //decending order
    sort(a,a+10,greater<int>());
    for(int n:a){
        cout<<n<<" ";
    }
    cout<<endl;

    vector<int> v={1,3,2,4,6,4,5,6,3,0};
    sort(v.begin(),v.end());
    for(int n:v){
        cout<<n<<" ";
    }
    cout<<endl;
    //decending order

    sort(v.begin(),v.end(),greater<int>());
    for(int n:v){
        cout<<n<<" ";
    }
    cout<<endl;
    

    vector<pair<int,int>> vp={{1,2},{5,7},{3,4},{2,1}};
    sort(vp.begin(),vp.end());
    for(auto p:vp){
        cout<<p.first<<" "<<p.second<<endl;
    }
    cout<<endl;
    //sorting based on second element of pair
   
    sort(vp.begin(),vp.end(),compare);
    for(auto p:vp){
        cout<<p.first<<" "<<p.second<<endl;
    }

    cout<<endl;

    reverse(v.begin(),v.end());
    for(int n:v){
        cout<<n<<" ";
    }
    cout<<endl;


    cout<<"Max element : "<<*max_element(v.begin(),v.end())<<endl;
    cout<<"Min element : "<<*min_element(v.begin(),v.end())<<endl;

    //searching
    cout<<"Is 5 present : "<<binary_search(v.begin(),v.end(),5)<<endl;


    return 0;
}