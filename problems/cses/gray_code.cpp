#include <bits/stdc++.h>
using namespace std;

#define ll long long

string gray_code(int num) {
    num = num ^ (num >> 1);
    bitset<16> binary(num);
    string str = binary.to_string();
    return str;
}

int main () {
    ios::sync_with_stdio(false); cin.tie(0);
    int n; cin>>n;
    for (int i = 0; i < (1<<n);i++){
        cout<<gray_code(i).substr(16-n, n)<<"\n";
    }
    
    return 0;
}