#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n, q; cin>>n>>q;

    vector<int> up(n, 0);
    vector<int> down(n, 0);
    for (int i=0;i<n;i++){
        cin>>up[i];
    }

    for (int i=0;i<n;i++){
        cin>>down[i];
    }

    vector<int> diff (n+1, 0);

    for (int i =0;i<q;i++){
        int l,r;cin>>l>>r;
        diff[l-1]++;
        diff[r]--;
    }

    vector<int> pref (n, 0);
    pref[0] = diff[0];
    for (int i=1;i<n;i++){
        pref[i] = pref[i-1] + diff[i];
    }
    for (int i=0;i<n;i++) {
        if (pref[i]%2==0){
            cout<<up[i]<<" ";
        } else{
            cout<<down[i]<<" ";
        }
    }
    
    return 0;
}