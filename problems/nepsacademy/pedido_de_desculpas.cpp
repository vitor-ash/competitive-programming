#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int counter=0;
    while (true){
        counter++;
        int c,f; cin>>c>>f;
        vector<int> w(f);
        vector<int> v(f);
        if (c == 0 && f ==  0) return 0;
        vector<vector<int>> dp(f+1, vector<int>(c+1));
        for(int i=0;i<f;i++){
            int n, d;cin>>w[i]>>v[i];
        }

        for(int i=1;i<=f;i++){
            for(int j=1;j<=c;j++){
                if (w[i-1] > j) {
                    dp[i][j] = dp[i-1][j];
                } else {
                    dp[i][j] = max(dp[i-1][j], v[i-1]+dp[i-1][j-w[i-1]]);
                }
            }

        }

        cout<<"Teste "<<counter<<"\n";
        cout<<dp[f][c]<<"\n";
        cout<<"\n";
    }

    return 0;
}
