#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, k;
    cin >> n >> k;

    int a[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];

    int dp[n + 1][k + 1] = {};
    for(int i = 1; i <= n; ++i){
        dp[i][1] = 1;
    }

    for(int i = 1; i <= n; ++i){
        for(int j = 2; j <= k; ++j){
            for(int m = 1; m < i; ++m){
                if(a[m] < a[i]){
                    dp[i][j] += dp[m][j - 1];
                }
            }
        }
    }

    ll total = 0;
    for(int i = 1; i <= n; ++i){
        total += dp[i][k];
    }

    cout << total << '\n';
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