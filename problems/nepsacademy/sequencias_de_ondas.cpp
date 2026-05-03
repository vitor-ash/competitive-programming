#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int INF = 1000000100;

int main() {
    ios::sync_with_stdio(false); cin.tie(0);

    int n;cin>>n;
    vector<int> v1(n), v2(n);
    for(int i=0;i<n;i++) {
        cin>>v1[i];
        v2[i] = v1[i];
    }
    reverse(v2.begin(), v2.end());

    vector<int> dp1(n+1, INF);
    vector<int> dp2(n+1, INF);
    dp1[0] = dp2[0] = -INF;

    int ans1=0, ans2=0;

    vector<int> idx1(n+1, -1), opt1(n, -1), idx2(n+1, -1), opt2(n, -1);

    vector<int> inc(n), dec(n);

    for (int i=0;i<n;i++){
        int p1 = lower_bound(dp1.begin(), dp1.end(), v1[i]) - dp1.begin();
        inc[i] = p1;

        int p2 = lower_bound(dp2.begin(), dp2.end(), v2[i]) - dp2.begin();
        dec[i] = p2;
    }

    for(int i=1;i<=n;i++){
        if (dp1[i] < INF) ans1=i;
        if (dp2[i] < INF)ans2=i;
    }

    int ans=0;

    reverse(dec.begin(), dec.end());

    for (int i=0;i<n;i++){
        int k = 2 * min(inc[i], dec[i]) - 1;
        int ans = max(ans,k);
    }
    cout<<ans<<"\n";
    return 0;
}