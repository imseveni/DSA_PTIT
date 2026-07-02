#include <bits/stdc++.h>
#define ll long long

using namespace std;

int a[25];

void In(int n, int k){
    int count = 0, total = 0;
    for(int i = 1; i <= n; ++i){
        if(a[i]) ++count;
        else{
            total = max(total, count);
            count = 0;
        }
    }

    total = max(total, count);
    if(total <= k) return;
    
    for(int i = 1; i <= n; ++i){
        cout << a[i];
    }
    cout << '\n';
}

void Try(int i, int n, int k){
    if(i > n){
        In(n, k);
        return;
    }

    for(int j = 0; j <= 1; ++j){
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