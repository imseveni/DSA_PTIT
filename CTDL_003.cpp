#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int N, W;
    cin >> N >> W;

    int a[N + 1], c[N + 1];
    for(int i = 1; i <= N; ++i) cin >> c[i];
    for(int i = 1; i <= N; ++i) cin >> a[i];

    int dp[N + 1][W + 1] = {};
    for(int i = 1; i <= N; ++i){
        for(int j = 0; j <= W; ++j){
            dp[i][j] = dp[i - 1][j];
            if(j >= a[i]){
                dp[i][j] = max(dp[i][j], dp[i - 1][j - a[i]] + c[i]);
            }
        }
    }

    int FOPT = dp[N][W];
    cout << FOPT << '\n';

    int x[N + 1] = {};
    int current_w = W;
    for(int i = N; i >= 1; --i){
        if(dp[i][current_w] != dp[i - 1][current_w]){
            x[i] = 1;
            current_w -= a[i];
        }
    }

    for(int i = 1; i <= N; ++i){
        cout << x[i] << ' ';
    }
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