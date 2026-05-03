#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n,q;cin>>n>>q;

    vector<int> bandeiras(n);
    for (int i=0;i<n;i++){
        int b;cin>>b;
        bandeiras[i] = b;
    }

    vector<vector<int>> pref(n+1, vector<int>(3, 0));
    

    for (int i=1;i<=n;i++){
        for (int j =0;j<3;j++){
            pref[i][ j ] = pref[i-1] [ j ];
        }

        pref [i] [ bandeiras[i-1]-1 ]++;
    }

    for (int i=0;i<q;i++){
        int l,r;cin>>l>>r;
        int verm = pref[r][0] - pref[l-1][0];
        int verd = pref[r][1] - pref[l-1][1];
        int azul = pref[r][2] - pref[l-1][2];

        cout<<verm<<" "<<verd<<" "<<azul<<"\n";

    }

    return 0;
}