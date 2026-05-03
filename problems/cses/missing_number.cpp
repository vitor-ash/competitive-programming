#include "bits/stdc++.h"

using namespace std;

int main (){
    long long int n; cin>>n;
    vector <bool> positions(n+1, false);
    for (int i=0;i<n-1;i++){
        int x;cin>>x;
        positions[x] = true;
    }

    for (int i=1;i<=n;i++){
        if(positions[i] == false){
            cout<<i<<"\n";
            return 0;
        }
    }

    return 0;
}