#include <bits/stdc++.h>
using namespace std;

#define ll long long

int Kadane(const vector<int> corredor){
    int n = corredor.size();
    int current=corredor[0], max_sum=corredor[0];
    for (int i=1;i<n;i++){
        current = max(current+corredor[i], corredor[i]);
        max_sum = max(current, max_sum);
    }
    return max_sum;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n;cin>>n;
    vector<int> corredor(n);
    for(int& i : corredor) cin>>i;

    cout<<Kadane(corredor)<<"\n";

    return 0;
}
