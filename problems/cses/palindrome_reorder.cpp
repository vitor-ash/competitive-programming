#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    string str; cin>>str;
    vector<int> freq(26, 0);
    
    for(char c : str) freq[c - 'A']++;

    int odd = 0;
    for(int q : freq) {
        if (q%2 == 1) odd++;
        if (odd > 1) {
            cout<<"NO SOLUTION";
            return 0;
        }
    }

    string ans, tpm;
    for(int i=0;i<26;i++){
        if (freq[i] % 2 == 1 && odd == 1) {
            tpm = string(freq[i], (char)('A' + i));
            continue;
        }
        ans += string(freq[i]/2, (char)('A' + i));
    }
    string copy = ans;
    reverse(copy.begin(), copy.end());
    ans+=tpm;
    ans+=copy;
    cout<<ans<<"\n";
    
    // I THINK I FORGET HER NOWWWWW
    // MY HEART IS FROZEN STILL
    // AS I TRY TO FIND THE WILL TO FORGET YOU SOMEHOW

    return 0;
}