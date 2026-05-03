#include "bits/stdc++.h"

using namespace std;

int main () {
    int n; cin>>n;
    if (n <= 3 && n!=1) {
        cout<<"NO SOLUTION\n";
        return 0;
    }
    int odd_start = (n % 2 == 0) ? n-1 : n;
    for (int i=odd_start;i>=1;i-=2){
        cout<<i<<" ";
    }
    if (n==1) return 0;
    cout<<4<<" ";
    for(int i=2;i<=n;i+=2){
        if (i == 4) continue;
        cout<<i<<" ";
    }

    return 0;
}