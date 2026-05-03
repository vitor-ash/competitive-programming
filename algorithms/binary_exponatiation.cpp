#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll PowerRecursive(ll a, ll b) {
    if (b == 0) return 1;
    ll tpm = PowerRecursive(a, b/2);
    ll result = tpm * tpm;
    if (b % 2 == 1) return result *=a;
    return result;
}

ll PowerInterative(ll a, ll b) {
    ll result = 1;
    while (b > 0) {
        if (b % 2 == 1) result *= a;
        a *= a;
        b /= 2;
    }
    return result;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    ll a, b, result; cin>>a>>b;

    result = PowerRecursive(a, b);
    cout<<"Recursive: "<<result<<"\n";
    
    result = PowerInterative(a,b);
    cout<<"Interative: "<<result<<"\n";

    return 0;
}
