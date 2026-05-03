#include <bits/stdc++.h>
using namespace std;

#define ll long long

int lcsBottomUp(const string &X, const string &Y) {
    int m = X.size();
    int n = Y.size();
    // dp[i][j] = comprimento da LCS de X[0..i-1] e Y[0..j-1]
    vector<vector<int>> dp(m+1, vector<int>(n+1, 0));

    for (int i  = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            if (X[i] == Y[j]) {
                dp[i+1][j+1] = dp[i][j] + 1;
            } else {
                dp[i+1][j+1] = max(dp[i][j+1], dp[i+1][j]);
            }
        }
    }
    return dp[m][n];
}

string lcs_recover (const string& s1, const string& s2, vector<vector<int>> dp) {
    string lcs;
    int i = s1.length(), j = s2.length();
    while (i > 0 && j > 0) {
        if (s1[i-1] == s2[j-1]) {
            lcs.push_back(s1[i-1]);
            i--; j--;
        } else if (dp[i-1][j] >= dp[i][j-1]) {
            i--;
        } else {
            j--;
        }
    }

    reverse(lcs.begin(), lcs.end());

    return lcs;
}


int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n, m; cin>>n>>m;
    string s1, s2; cin>>s1>>s2;

    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if (s1[i]==s2[j]){
                dp[i+1][j+1] = 1 + dp[i][j];
            } else {
                dp[i+1][j+1] = max(dp[i+1][j], dp[i][j+1]);
            }

            cout<<dp[i+1][j+1]<<" ";
        }
        cout<<"\n";
    }
    cout<<"maior comprimento: "<<dp[n][m]<<"\n";
    cout<<lcs_recover(s1, s2, dp)<<"\n";
    // cout<<lcsBottomUp(s1, s2)<<"\n";
    return 0;
}
