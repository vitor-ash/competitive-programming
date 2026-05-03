#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin>>t;

    while (t) {
        int n;cin>>n;
        vector<int> runas (n);
        for (int& i : runas) cin>>i;
        sort(runas.begin(), runas.end());
        int l=0, r=n-1, ans=0;
        int harmonizado;

        for (int i=0;i<n;i++){
            harmonizado = runas[i] + runas[n-1];
            if (harmonizado % 2 == 0) {
                l = i;
                break;
            }
        }

        for (int i=n-1;i>0;i--){
            harmonizado = runas[0] + runas[i];
            if (harmonizado % 2 == 0) {
                r = n-1-i;
                break;
            }
        }
        ans = min(l, r);
        cout<<ans<<"\n";
        t--;
    }

    return 0;
}