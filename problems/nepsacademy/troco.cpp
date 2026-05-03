#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    
    int v,m;cin>>v>>m;
    vector<int> moedas(m);
    for(int& moeda : moedas){
        cin>>moeda;
    }

    vector<bool> dp(v+1, false);
    dp[0]=true;
    // dado k, isso vai nos dizer se é possível pagar k usando as moedas. Se dp[k] é tal que k = moedas[i], então dp[k] = true

    for (int i=0;i<m;i++){
        int novo_valor = v - moedas[i];
        for(int j=novo_valor;j>=0;j--){
            if(dp[j]){ 
                dp[j+moedas[i]]=true;
            }
        }
    }

    if(dp[v]) {
        cout<<"S\n";
    } else{
        cout<<"N\n";
    }

    return 0;
}
