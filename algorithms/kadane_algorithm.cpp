#include <bits/stdc++.h>
using namespace std;

#define ll long long

int Kadane_Algorithm(const vector<int>& array){
    int n = array.size();
    int current_sum=array[0], max_sum=array[0];
    for(int i=1;i<n;i++){
        current_sum = max(array[i], current_sum + array[i]);
        max_sum = max(current_sum, max_sum);
    }

    return max_sum;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int n; cin>>n;
    vector<int> array(n);
    for (int& i : array) cin>>i;

    cout<<Kadane_Algorithm(array)<<"\n";

    return 0;
}
