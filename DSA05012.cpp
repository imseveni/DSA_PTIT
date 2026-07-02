#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;
ll dp[1005][1005];

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    for(int i = 0; i <= 1000; ++i) dp[i][0] = dp[i][i] = 1;
    
    for(int i = 1; i <= 1000; ++i){
        for(int j = 1; j <= 1000; ++j){
            if(i == j) continue;
            dp[i][j] = (dp[i - 1][j] + dp[i - 1][j - 1]) % MOD;
        }
    }
    
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;

        cout << dp[n][k] % MOD << '\n';
    }
}