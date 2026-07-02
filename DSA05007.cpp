#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    ll n;
    cin >> n;

    ll a[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];

    ll dp[n + 1] = {}; dp[1] = a[1];
    for(int i = 2; i <= n; ++i){
        dp[i] = max(dp[i - 2] + a[i], dp[i - 1]);
    }
    
    cout << dp[n] << '\n';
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