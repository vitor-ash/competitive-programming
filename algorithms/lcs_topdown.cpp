#include <bits/stdc++.h>
using namespace std;

#define ll long long

int lcsbacktracking(const string& x, const string& y, int i, int j, vector<vector<int>>& dp){
    if(i == x.length() || j == y.length() ) return 0;
    if (dp[i][j] != -1) return dp[i][j];
    if (x[i] == y[j]) {
        dp[i][j] = 1+lcsbacktracking(x, y, i+1, j+1,dp);
    } else{
        dp[i][j] = max(lcsbacktracking(x,y,i+1,j, dp), lcsbacktracking(x,y,i,j+1, dp));
    }
    return dp[i][j];
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    // string A = "ABCDGH";
    // string B = "AEDFHR";
    int n,m;cin>>n>>m;
    string s1, s2; cin>>s1>>s2;
    vector<vector<int>> dp(n, vector<int>(m, -1));
    cout<<"maior comprimento: "<<lcsbacktracking(s1, s2, 0, 0, dp)<<"\n";
    


    return 0;
}
