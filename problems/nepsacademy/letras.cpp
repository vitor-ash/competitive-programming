#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int INF = 'Z' + 1;

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    string s; cin>>s;
    int n = s.length();
    map<char, int> contagem;
    for(char c : s){
        contagem[c];
        contagem[c] += 1;
    }
    //cout<<"sla: "<<contagem['A']<<"\n";
    vector<int> ind(n+1, -1);
    vector<int> opt(n, -1);
    vector<int> dp(n+1, INF);
    dp[0] = -INF;

    for(int i=0;i<n;i++){
        int p = upper_bound(dp.begin(), dp.end(), s[i]) - dp.begin();
        dp[p] = s[i];
        ind[p] = i;
        opt[i] = (p > 0 ? ind[p-1] : -1);
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        if (dp[i] < INF) ans = i;
    }
    int final_ans = 0;
    string final_s;
    int current = ind[ans];
    for(int i=ans;i>0;i--){
        final_s.push_back(s[current]);
        final_ans += contagem[s[current]];
        current = opt[current];
    }
    //reverse(final_s.begin(), final_s.end());

    //for(char c : final_s) cout<<c;
    //cout<<"\n";

    cout<<ans<<"\n";
    return 0;
}


