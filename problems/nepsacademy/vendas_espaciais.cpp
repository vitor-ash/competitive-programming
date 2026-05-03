#include <bits/stdc++.h>
using namespace std;

#define ll long long // using ll = long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    
    vector<pair<ll, ll>> stations;
    vector<pair<ll, ll>> queries;
    vector<int> cords;

    int n,m; cin>>n>>m;
    for (int i=0;i<n;i++){
        ll x, g;cin>>x>>g;
        stations.push_back({x,g});
        cords.push_back(x);
    }
    for (int i=0;i<m;i++){
        ll l,r;cin>>l>>r;
        queries.push_back({l, r});
        cords.push_back(l);
        cords.push_back(r);
    }

    sort(cords.begin(), cords.end());
    cords.erase(unique(cords.begin(), cords.end()), cords.end()); // o erase serve para apagar 
    // os elementos de um determinado range, enquanto o unique move todos os elementos 
    // repetidos e consecutivos para o final. resultado: o final fica só com lixo, que deve
    // ser apagado com o erase. e é por isso q usamos sort antes do unique

    map <int, int> id;
    for (int i=0;i<(int)cords.size();i++){
        id[cords[i]] = i;
    }

    vector<ll> value ((int)cords.size(),0);
    for (auto [x, g] : stations) {
        value[id[x]] += g;
    }

    vector<ll> prefix ((int)cords.size(), 0);
    prefix[0] = value[0];
    for (int i=1;i<(int)cords.size();i++){
        prefix[i] = value[i] + prefix[i-1];
    }

    for (auto [l, r] : queries) {
        int L = id[l];
        int R = id[r];

        ll ans = prefix[R];
        if (L > 0) ans -= prefix[L-1];
        cout<<ans<<"\n";
    }


    return 0;
}