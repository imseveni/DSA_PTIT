#include <bits/stdc++.h>
#define ll long long

using namespace std;

int a[35];

bool ngto(int n){
    for(int i = 2; i * i <= n; ++i){
        if(n % i == 0) return 0;
    }
    return 1;
}

void In(int n, int k){
    int sum = 0;
    for(int i = 1; i <= k; ++i){
        sum += a[i];
    }

    if(!ngto(sum)) return;
    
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