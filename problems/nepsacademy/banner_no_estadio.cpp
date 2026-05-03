#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n,q;cin>>n>>q;
    vector<int> build(n+1, 0);

    for (int i=0;i<q;i++){
        int l, r;cin>>l>>r;
        build[l-1]++;
        build[r]--;
    }
    vector<int> pref (n, 0);
    pref[0] = build[0];
    for (int i=1;i<n;i++){
        pref[i] = pref[i-1] + build[i];
    }

    for (int index : pref) {
        cout<<index<<" ";
    }

    return 0;
}