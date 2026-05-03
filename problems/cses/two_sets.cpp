#include <bits/stdc++.h>

using namespace std;

int main () {
    ios::sync_with_stdio(false); cin.tie(0);
    int n; cin>>n;
    if (n % 4 == 1 || n % 4 == 2) {
        cout<<"NO\n";
        return 0;
    }
    cout<<"YES\n";
    if (n % 2 == 0){
        int oq = n/4; // oq = one quarter. idk if thats correct, but whatever
        cout<<2* oq<<"\n";
        for(int i=1;i<=oq;i++){
            cout<<i<<" ";
        }
        for (int i=n-oq+1;i<=n;i++){
            cout<<i<<" ";
        }
        cout<<"\n";
        cout<<2 * oq<<"\n";
        for(int i=oq+1; i<=n-oq;i++){
            cout<<i<<" ";
        }
        cout<<"\n";
    } else {
        int oq = (n + 1)/4;
        cout<<2 *oq - 1<<"\n";
        for (int i=1;i<=oq-1;i++){
            cout<<i<<" ";
        }
        for(int i=n-oq+1;i<=n;i++){
            cout<<i<<" ";
        }
        cout<<"\n";
        cout<<2 * oq<<"\n";
        for(int i=oq;i<=n-oq;i++){
            cout<<i<<" ";
        }
        cout<<"\n";
    }
    return 0;
}