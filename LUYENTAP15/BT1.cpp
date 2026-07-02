#include <bits/stdc++.h>
#define ll long long

using namespace std;

int a[25];

void In(int n, int k){
    int even = 0, odd = 0;
    for(int i = 1; i <= k; ++i){
        if(a[i] % 2) ++odd;
        else ++even;
    }

    if(odd >= even) return;
    for(int i = 1; i <= k; ++i){
        cout << a[i] << ' ';
    }
    cout << '\n';
}

void Try(int i, int n, int k){
    if(i > k){
        In(n, k);
        return;
    }

    for(int j = a[i - 1] + 1; j <= n; ++j){
        a[i] = j;
        Try(i + 1, n, k);
    }
}

void solve(){
    int n, k;
    cin >> n >> k;

    Try(1, n, k);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}