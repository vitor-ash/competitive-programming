#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n, c; cin>>n>>c;
    vector<int> v(n);
    vector<int> w(n);
    for (int i=0;i<n;i++) cin>>w[i]>>v[i];

    vector<vector<int>> dp(n+1, vector<int>(c+1));

    for(int i=0;i<=c;i++) dp[0][i] = 0; // caso base
    for(int i=0;i<=n;i++) dp[i][0] = 0; // caso base

    for(int i=1; i<=n;i++){
        for (int j=1; j<=c;j++){
            if (w[i-1] > j) {
                dp[i][j] = dp[i-1][j];
            } else {
                dp[i][j] = max(dp[i-1][j], v[i-1]+dp[i-1][j-w[i-1]]);
            }
            cout<<dp[i][j]<<" ";
        }
        cout<<"\n";
    }

    // cout<<dp[n][c]<<"\n";

    return 0;
}
