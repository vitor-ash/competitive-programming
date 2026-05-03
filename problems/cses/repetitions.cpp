#include "bits/stdc++.h"

using namespace std;

int main (){
    string dna;cin>>dna;
    int max_sub = 1;
    int count = 1;
    for (int i=0;i<(int)dna.size();i++){

        if (i>0 && dna[i-1] == dna[i]){
            count++;
        } else {
            count=1;
        }
        if (count > max_sub) {
            max_sub = count;
        }
    }

    cout<<max_sub;
    return 0;
}