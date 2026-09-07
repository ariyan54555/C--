#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> v(n);

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    cout << "Elements are:\n";
    for (int x : v) {
        cout << x << " ";
    }

    int sum=0;
    for(auto z:v){
        sum+=z;
    }
    cout<<"\nSum is : "<<3sum<<endl;

    return 0;
}