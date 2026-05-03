#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n,m;cin>>n>>m;
    vector<int> s1(n), s2(m);
    for(int& i : s1) cin>>i;
    for(int& i : s2) cin>>i;

    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if (s1[i-1] == s2[j-1]) {
                dp[i][j] = 1+dp[i-1][j-1];
            } else {
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }
    cout<<n-dp[n][m]<<" "<<m-dp[n][m]<<"\n";
    return 0;
}