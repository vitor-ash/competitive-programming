#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int mod = (int) 1e9+7;

ll power(ll n) {
    if (n == 0) return 1;
    ll tpm = power(n/2);
    ll result = tpm * tpm;
    if (n % 2 == 1) result *= 2;
    result %= mod;
    return result;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    ll n; cin>>n;
    ll result = power(n);
    
    cout<<result<<"\n";

    return 0;
}
