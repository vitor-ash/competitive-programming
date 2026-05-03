#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool comp(pair<int, int> a, pair<int, int> b) {
    if (a.first == b.first) {
        return a.second > b.second;
    }
    return a.first < b.first;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n;cin>>n;
    vector<pair<int, int>> control;

    for(int i=0;i<n;i++) {
        int x, y; cin>>x>>y;
        control.push_back({x, 1});
        control.push_back({y, 0});
    }

    sort(control.begin(), control.end(), comp);

    int tot_max = 0;
    int tot_cur = 0;
    for (auto [a, b] : control) {
        // cout<<a<<" "<<b<<"\n";
        tot_cur += (b == 1 ? 1 : -1);
        tot_max = max(tot_max, tot_cur);
    }

    cout<<tot_max<<"\n";

    return 0;
}