#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin>>t;
    for (int i=0;i<t;i++) {
        int a,b;cin>>a>>b;
        if (max(a,b) > 2*min(a,b) || (a+b) % 3 != 0) cout<<"NO\n";
        else cout<<"YES\n";
    }
    return 0;
}
