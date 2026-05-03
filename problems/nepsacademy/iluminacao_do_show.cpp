#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n, k, q; cin>>n>>k>>q;
    vector<int> diff(200001, 0);

    for (int i=0;i<n;i++){
        int l,r;cin>>l>>r;
        diff[l-1]++;
        diff[r]--;
    }

    vector<int> pref(200000, 0);
    pref[0] = diff[0];
    //cout<<pref[0]<<" ";
    for (int i=1;i<(int)pref.size();i++){
        pref[i] = pref[i-1] + diff[i];
        //cout<<pref[i]<<" ";
    }

    vector<ll> resp(200001, 0);

    for (int i=0;i<(int)pref.size();i++){
        if (pref[i] >= k) {
            resp[i]++;
        }
    }

    vector<ll> pref2 (200001, 0);
    pref2[1] = resp[0];
    //cout<<pref2[0]<<" ";
    for (int i=1;i<(int)pref2.size();i++){
        pref2[i] = pref2[i-1] + resp[i-1];
        //cout<<pref2[i]<<" ";
    }

    for (int i=0;i<q;i++){
        int l,r;cin>>l>>r;

        cout<<pref2[r]-pref2[l-1]<<"\n";
    }

    return 0;
}