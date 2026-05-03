#include<bits/stdc++.h>
#define ll long long
using namespace std;

int power(ll a, ll b){
    if (b == 0) return 1;
    ll x = power(a, b/2);
    if (b % 2 == 1) return x * x * a;
    return x * x;
    
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0);
    int n, m, ans=0; cin>>n>>m;
    vector<int> x(m);
    vector<int> y(m);

    for(int i=0;i<m;i++){
        int a,b;cin>>a>>b;
        a-=1;
        b-=1;
        x[i] = a;
        y[i]=b;
    }
    
    for(int mask=1; mask < (1<<n); mask++){
        int flag = 1;
        for (int i=0;i<m;i++){
            if ( (mask & (1<<x[i])) && (mask & (1<<y[i]))) flag = 0; 
        }
        ans += flag;
    }


    cout<<ans<<"\n";


    return 0;
}