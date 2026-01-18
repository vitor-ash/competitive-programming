#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve (int n, vector<string>& ans, string s) {
    if (s.size() == n) {
        ans.push_back(s);
        return;
    }
    solve(n, ans, s+'0');
    solve(n, ans, s+'1');
}

int main () {
    ios::sync_with_stdio(false); cin.tie(0);
    int n; cin>>n;
    vector<string> ans;
    solve(n, ans, "");
    for(string s : ans){
        cout<<s<<"\n";
    }

    return 0;
}