#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;

        ll dp[n + 1] = {};
        dp[0] = 1;

        for(int i = 1; i <= n; ++i){
            for(int j = 1; j <= min(i, k); ++j){
                if(dp[i - j]) dp[i] = (dp[i] + dp[i - j]) % MOD;
            }
        }

        cout << dp[n] % MOD << '\n';
    }
}