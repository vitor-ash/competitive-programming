#include <bits/stdc++.h>
#define int long long

using namespace std;

int32_t main () {
    ios::sync_with_stdio(false); cin.tie(0); 
    int t; cin>>t;
    for (int i=0;i<t;i++){
        int x,y;cin>>x>>y;
        int square = max(x,y) * max(x,y);
        int sub = min(x, y) - 1;
        int ans;
        if (max(x, y) % 2 == 0) {
            if (x >= y) {
                ans = square-sub;
            } else if (x < y) {
                ans = y * y - (2 * (y-1)) + sub;
            }
        } else {
            if (x > y) {
                ans = x * x - (2 * (x-1)) + sub;
            } else if (x <= y) {
                ans = square-sub;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}