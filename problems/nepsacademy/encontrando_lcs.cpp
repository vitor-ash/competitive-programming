#include <bits/stdc++.h>
using namespace std;

#define ll long long

vector<int> recoverlcs(const vector<int>& s1, const vector<int>& s2, vector<vector<int>> dp) {
    int i=s1.size(), j=s2.size();
    vector<int> lcs;
    while (i > 0 && j > 0) {
        if (s1[i-1] == s2[j-1]){
            lcs.push_back(s1[i-1]);
            i--;j--;
        } else if( dp[i-1][j] > dp[i][j-1]){
            i--;
        } else{
            j--;
        }
    }
    reverse(lcs.begin(), lcs.end());
    return lcs;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n, m; cin>>n>>m;
    vector<int> s1(n), s2(m);
    for(int& i : s1) cin>>i;
    for(int& i : s2) cin>>i;

    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if (s1[i] == s2[j]) {
               dp[i+1][j+1] = 1+ dp[i][j]; 
            } else{
                dp[i+1][j+1] = max( dp[i+1][j], dp[i][j+1] );
            }
        }
    }
    cout<<dp[n][m]<<"\n";
    vector<int> lcs = recoverlcs(s1, s2, dp);
    for(int& i : lcs){
        cout<<i<< " ";
    }
    return 0;
}