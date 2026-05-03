#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n,m;cin>>n>>m;
    vector<vector<int>> mat(n+1, vector<int>(m+1, 0));
    vector<vector<int>> pref(n+1, vector<int>(m+1, 0));

    for (int i=1;i<=n;i++){
        for (int j = 1; j<= m;j++){
            int val;cin>> val;
            mat[i][j] = val;

            pref[i][j] = mat[i][j] + pref[i-1][j] + pref[i][j-1] - pref[i-1][j-1];
        }
    }

    int x1,y1;cin>>x1>>y1;
    int x2,y2;cin>>x2>>y2;

    ll ans = pref[x2][y2] - pref[x1-1][y2] - pref[x2][y1-1] + pref[x1-1][y1-1];
    
    cout<<ans<<"\n";

    return 0;
}