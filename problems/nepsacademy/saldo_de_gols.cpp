#include <bits/stdc++.h>
using namespace std;

#define ll long long

int Kadane(const vector<int> array, int& start, int&end) {
    int n = array.size();
    int current_sum=array[0], max_sum=array[0];
    start = end=0;
    int tempstart = 1;
    for(int i=1;i<n;i++) {
        if (array[i] > current_sum + array[i]) {
            current_sum = array[i];
            tempstart = i+1;
        } else{
            current_sum += array[i];
        }

        if (current_sum > max_sum) {
            max_sum = current_sum;
            start = tempstart;
            end = i+1;
        } else if (current_sum == max_sum && i+1-tempstart >= end-start){
            start = tempstart;
            end = i+1;
        }
    }
    return max_sum;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int count=0;
    while (true) {
        count++;
        int n; cin>>n;
        if (n == 0) break;

        vector<int> array(n);
        bool flag = true;
        for(int i=0;i<n;i++) {
            int x,y;cin>>x>>y;
            array[i] = x - y;
            if (x - y > 0) flag = false;
        }
        int start=0, end=0;
        Kadane(array, start, end);
        cout<<"Teste "<<count<<"\n";
        if (flag) {
            cout<<"nenhum"<<"\n";
        } else {
            cout<<start<<" " << end<<"\n";
        }
        cout<<"\n";
    }

    return 0;
}
