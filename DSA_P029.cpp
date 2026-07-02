#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int INF = 1e9;

void solve(){
    int n;
    cin >> n;
    
    int a[n][n];
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < n; ++j){
            cin >> a[i][j];
        }
    }

    int dp[1 << n][n];
    for(int mask = 0; mask < (1 << n); ++mask){
        for(int j = 0; j < n; ++j){
            dp[mask][j] = INF;
        }
    }

    for(int i = 0; i < n; ++i){
        dp[1 << i][i] = 0;
    }
    
    for(int mask = 1; mask < (1 << n); ++mask){
        for(int u = 0; u < n; ++u){
            if(!(mask & (1 << u))) continue;
            if(dp[mask][u] == INF) continue;

            for(int v = 0; v < n; ++v){
                if(!(mask & (1 << v))){
                    int next_mask = mask | (1 << v);
                    dp[next_mask][v] = min(dp[next_mask][v], dp[mask][u] + a[u][v]);
                }
            }
        }
    }

    int ans = INF;
    int full_mask = (1 << n) - 1;
    for(int i = 0; i < n; ++i){
        ans = min(ans, dp[full_mask][i]);
    }
    
    cout << ans << '\n';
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