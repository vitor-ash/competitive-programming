#include <bits/stdc++.h>
using namespace std;

#define ll long long

int lis(const vector<int>& seq, int current, int i){
    
    if (i == seq.size()) return 0;
    if (seq[i] > current) {
        return max(1+lis(seq, seq[i], i+1), lis(seq, current, i+1));
    } else {
        return lis(seq, current, i+1);
    }
    
} // recursive without memo O(2^n)

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n;cin>>n;
    vector<int> seq(n);
    for(int& i : seq) cin>>i;
    vector<int> dp(n, 1);
    vector<int> prev(n, -1);

    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            if (seq[j] < seq[i] && dp[j]+1 >= dp[i]){
                dp[i] = dp[j]+1;
                prev[i] = j;
            }
        }
    }
    int ans=0, idx = -1;
    for(int i=0;i<n;i++){
        if (dp[i] > ans){
            ans = dp[i];
            idx = i;
        }
    }
    
    cout<<"maior sequencia crescente: "<<ans<<"\n";

    vector<int> recoverseq;
    while(idx != -1){
        recoverseq.push_back(seq[idx]);
        idx = prev[idx];
    }

    reverse(recoverseq.begin(), recoverseq.end());

    for(int& i : recoverseq) cout<<i<<" ";
    cout<<"\n";
    
    return 0;
}


