#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int m, n;
    cin >> m >> n;

    int p[m], q[n];
    for(int i = 0; i < m; ++i) cin >> p[i];
    for(int i = 0; i < n; ++i) cin >> q[i];

    int ans[m + n - 1] = {};
    for(int i = 0; i < m; ++i){
        for(int j = 0; j < n; ++j){
            ans[i + j] += p[i] * q[j];
        }
    }

    for(int i = 0; i < n + m - 1; ++i) cout << ans[i] << ' ';
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}