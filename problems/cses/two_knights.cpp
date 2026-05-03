#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main () {
    ios::sync_with_stdio(false); cin.tie(0);
    ll n; cin>>n;
    for (ll k=1;k<=n;k++){
        ll total = k*k*(k+1)*(k-1)/2;
        ll attacked = 4*(k-1)*(k-2);
        ll ans = total - attacked;
        cout<<ans<<"\n";
    }
    return 0;
}
