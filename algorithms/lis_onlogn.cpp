#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int INF = 1000000010;

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n;cin>>n;
    vector<int> v(n), dp(n+1, INF);
    dp[0] = -INF;

    vector<int> ind(n+1, -1);
    vector<int> opt(n, -1);

    for(int& i : v) cin >> i;

    for(int i=0;i<n;i++) {
        int p = lower_bound(dp.begin(), dp.end(), v[i]) - dp.begin();
        dp[p] = v[i];

        ind[p] = i;
        opt[i] = (p > 0 ? ind[p-1] : -1);
    }
    
    int ans=0;

    for(int i=1;i<=n;i++) {
        if (dp[i] < INF) ans = i;
    }
    cout << ans << "\n";

    vector<int> LIS;

    int currentID = ind[ans];

    for (int i=ans; i>0;i--){
        LIS.push_back(v[currentID]);
        currentID = opt[currentID];
    }
    reverse(LIS.begin(), LIS.end());

    for(int i=0;i<(int)LIS.size();i++){
        cout<<LIS[i]<<" ";
    }
    cout<<"\n";
    return 0;
}


