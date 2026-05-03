#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main () {
    int n; cin>>n;
    vector<int> array(n);
    int resp =0;
    for (int& i : array) cin >> i;
    for(int i=1;i<n;i++){
        //cout<<array[i]<<" "<<array[i-1]<<"\n";
        if(array[i] < array[i-1]) {
            //cout<<"increase: "<<array[i-1]-array[i]<<"\n";
            resp += array[i-1]-array[i];
            array[i] += array[i-1]-array[i];
        }
    }

    cout<<resp;
    return 0;
}