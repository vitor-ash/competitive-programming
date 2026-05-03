#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);

    vector<ll> ans;
    ll t;cin>>t;
    while (t) {
        ll n;cin>>n;
        vector<ll> seq(2 * n), energia;
        for (ll& i : seq) cin>>i;

        sort(seq.begin(), seq.end());
        bool flag = true;
        for (ll i=0;i<2*n;i++) {
            if (seq[i] % 2 == 1){
                flag=false;
                //cout<<"odd found "<<i<<"\n";
                break;
            }
            if (i % 2 == 1) energia.push_back(seq[i]);
            if (seq[i] % 2 == 1 && seq[i] != seq[i-1]) {
                flag=false;
                //cout<<"no repeat "<<i<<"\n";
                break;
            }
        }

        vector<ll> x(n);
        //for (int i : energia) cout<<i<<" ";
        //cout<<"\n";
        //cout<<"tamanho: "<<energia.size()<<"\n";
        ll x_sum = 0;
        for (ll i=n-1;i>=0;i--){
            if (flag==false){
                break;
            }
            x[i] = (energia[i] - 2*x_sum) / (2*(i+1));
            //cout<<"energia: "<<energia[i]<<"\n";
            //cout<<"soma: "<<2 * x_sum<<"\n";
            //cout<<"divisor: "<<2*(i+1)<<"\n";
            //cout<<"x: "<<x[i]<<"\n";
            x_sum += x[i];
            if ( ( i < n-1 && x[i] >= x[i+1] ) || x[i] == 0 ) {
                flag = false;
                //cout<<"wrong x "<<i<<"\n";
                break;
            }
        }

        if (flag){
            cout<<"YES\n";
        } else{
            cout<<"NO\n";
        }
        t--;
    }
    return 0;
}