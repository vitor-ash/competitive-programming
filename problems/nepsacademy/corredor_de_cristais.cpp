#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    ll n,x;cin>>n>>x;
    vector<ll> valores(n);
    for (ll& i : valores) cin>>i;
    vector<ll> pref (n+1, 0);
    map <ll, ll> mp;

    ll ans=0;
    mp[0]++;
    for (ll i=1;i<=n;i++){
        pref[i] = pref[i-1]+valores[i-1]; 
        
        ans += mp[pref[i] - x];
        mp[pref[i]]++;
    }

    cout<<ans<<"\n";

    return 0;
}