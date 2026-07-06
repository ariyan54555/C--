#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.emplace_back(32);
    vec.pop_back();


    cout<<vec.size()<<endl;
    cout<<vec.capacity()<<endl;
    for(int v:vec){
        cout<<v<<" ";
    }
    cout<<endl;
    cout<<"Vector index 2 is "<<vec.at(2)<<" Or "<<vec[2]<<endl;
    cout<<"Front element is using front() "<<vec.front()<<endl;
    cout<<"Back element is using back() "<<vec.back()<<endl;

    vector<int> num={1, 2, 3, 4, 5};
    cout<<"Number of elements in num: "<<num.size()<<endl;
    for(int n:num){
        cout<<n<<" ";
    }
    cout<<endl;

    vector<int> v1(5, 10); // 5 elements, each initialized to 10
    cout<<"Number of elements in v1: "<<v1.size()<<endl;
    for(int n:v1){
        cout<<n<<" ";
    }
    cout<<endl;

    vector<int> v2(5,-2);
    cout<<"Number of elements in v2: "<<v2.size()<<endl;
    for(int n:v2){
        cout<<n<<" ";
    }
    cout<<endl;

    vector<int> v3(v2);
    cout<<"Number of elements in v3: "<<v3.size()<<endl;
    for(int n:v3){
        cout<<n<<" ";
    }
    cout<<endl;

    vector<int> v4={1, 2, 3, 4, 5};
    v4.erase(v4.begin()+1, v4.begin()+3); // Erase elements from index 1 to 2 (3 is exclusive)
    cout<<"Elements : "<<endl;
    for(int n:v4){
        cout<<n<<" ";

    }
    cout<<endl;
    //insert elements in a vector

    v4.insert(v4.begin()+1,100);
    cout<<"Elements after insertion: "<<endl;
    for(int n:v4){
        cout<<n<<" ";
    }
    cout<<endl;
    //clear all elements in a vector

    v4.clear();
    cout<<"Final elements in v4 : "<<endl;
    for(int n:v4){
        cout<<n<<" ";
    }
    cout<<endl;

    cout<<"is empty : "<<v4.empty()<<endl;
    cout<<"Size of v4 : "<<v4.size()<<endl;
    cout<<"Capacity of v4 : "<<v4.capacity()<<endl;

    //Iterator
    vector<int>::iterator it;

    for(it=vec.begin(); it!=vec.end();it++){
        cout<<*it<<" ";
    }
    cout
    <<endl;
    //reverse iterator
    vector<int>::reverse_iterator it1;
    for(it1=vec.rbegin(); it1!=vec.rend();it1++){
        cout<<*it1<<" ";
    }
    cout<<endl;

    //instead of using iterator we can use auto keyword
    for(auto it=vec.begin(); it!=vec.end();it++){
        cout<<*it<<" ";
    }

    
    return 0;
}