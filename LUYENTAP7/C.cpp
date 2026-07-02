#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = INT_MAX;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n, k;
    cin >> n >> k;
    ll H[n + 1];
    for(int i = 1; i <= n; ++i) cin >> H[i];
    ll dp[n + 1];
    fill(dp, dp + n + 1, MAX);
    dp[0] = dp[1] = 0;
    for(int i = 2; i <= n; ++i){
        for(int j = 1; j <= min(i, k); ++j){
            dp[i] = min(dp[i], dp[i - j] + abs(H[i] - H[i - j]));
        }
    }
    cout << dp[n];
}