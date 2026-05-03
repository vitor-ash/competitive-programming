#include <bits/stdc++.h>
using namespace std;

#define ll long long

// recursive version
ll solve (ll n) {
    if (n == 0) {
        return 0;
    }
    return n / 5 + solve(n/5);
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    ll n, ans=0; cin>>n;
    while (n > 0) {
        n /= 5;
        ans += n;
    }
    cout<<ans<<"\n";
    return 0;
}
