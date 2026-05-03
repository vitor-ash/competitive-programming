#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool comp (pair<pair<int, int>, pair<int, int>> a, pair<pair<int, int>, pair<int, int>> b) {
    if (a.first.first == b.first.first){
        if (a.first.second == b.first.second){
            if (a.second.first == b.second.first){
                return a.second.second < b.second.second;
            }
            return a.second.first > b.second.first; 
        }
        return a.first.second > b.first.second;
    }
    return a.first.first > b.first.first;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n,m;cin>>n>>m;
    vector<pair<pair<int, int>, pair<int, int>>> arr(n);

    for (int i=0;i<n;i++){
        arr[i].second.second = i+1;
        arr[i].first.first = 0;
        arr[i].first.first = 0;
        arr[i].second.first = 0;
    }

    for (int i=0;i<m;i++){
        int x,y,z; cin>>x>>y>>z;
        arr[x-1].first.first++;
        arr[y-1].first.second++;
        arr[z-1].second.first++;
    }
    // cout<<arr[2].first.first<<" "<<arr[3].first.first<<"\n";
    sort(arr.begin(), arr.end(), comp);

    for (int i=0;i<n;i++){
        cout<<arr[i].second.second<<" ";
    }
    cout<<"\n";
    return 0;
}