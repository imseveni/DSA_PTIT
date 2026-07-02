#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, m;
    cin >> n >> m;

    int d[n + 1][n + 1];
    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <= n; ++j) d[i][j] = INT_MAX;
    }

    while(m--){
        int u, v, w;
        cin >> u >> v >> w;

        d[u][v] = w;
        d[v][u] = w;
    }

    for(int k = 1; k <= n; ++k){
        for(int i = 1; i <= n; ++i){
            for(int j = 1; j <= n; ++j){
                if(d[i][k] < INT_MAX && d[k][j] < INT_MAX){
                    d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
                }
            }
        }
    }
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