#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main () {
    // i guess you have to use prefix sum, but it looks like a TLE

    int n, d, ans=0; cin >> n >> d;
    vector<int> A(2*n);

    // reading
    for (int i=0;i<n;i++){
        int valor; cin>>valor;
        A[i] = A[i+n] = valor;
    }

    int l=0;
    ll sum = 0;
    // always anti-clockwise
    for (int r=0;r<2*n;r++){
        
        // if (l==n) break;
        sum += A[r]; // talvez eu tenha que mudar
        while(sum > d || r - l + 1 > n){
            sum -= A[l];
            l++;
        }
        if (l == n) break;
        if (sum==d){
            // cout<<l<<" "<<r<<"\n";
            ans++;
        }

        
    }

    cout<<ans<<"\n";

    return 0;
}