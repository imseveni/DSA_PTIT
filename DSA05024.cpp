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
        ll n, k;
        cin >> n >> k;
        ll a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];

        ll dp[k + 1] = {};
        dp[0] = 1;
        for(int i = 1; i <= k; ++i){
            for(int j = 1; j <= n; ++j){
                if(i >= a[j]){
                    dp[i] = (dp[i] + dp[i - a[j]]) % MOD;
                }
            }
        }

        cout << dp[k] % MOD << '\n';
    }
}