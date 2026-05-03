#include <bits/stdc++.h>
using namespace std;

#define ll long long

int knapsack(vector<vector<int>>& memo, const int n, const vector<int>&w, const vector<int>&v, int i, int c){
    if (i == n || c == 0) return 0;

    if (memo[i][c] != -1) return memo[i][c];

    if (w[i] > c) {
        memo[i][c] = knapsack(memo, n, w, v, i+1, c);
    } else {
        memo[i][c] = max(
            knapsack(memo, n, w, v, i+1, c),
            v[i] + knapsack(memo, n, w, v, i+1, c-w[i])
        );
    }
    return memo[i][c];
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n,c; cin>>n>>c;
    vector<int> pesos(n);
    vector<int> valores(n);
    for(int i=0;i<n;i++){
        cin>>pesos[i];
        cin>>valores[i];
    }
    vector<vector<int>> memo(n, vector<int>(c+1, -1));

    cout<<knapsack(memo, n, pesos, valores, 0, c) <<"\n"; 
    return 0;
}
