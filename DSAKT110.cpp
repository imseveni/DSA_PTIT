#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int N;
    cin >> N;

    int a[N + 1];
    for(int i = 1; i <= N; ++i) cin >> a[i];

    int dp[N + 1] = {}; dp[1] = a[1];
    
    for(int i = 2; i <= N; ++i){
        dp[i] = max(dp[i - 1], dp[i - 2] + a[i]);
    }

    cout << dp[N] << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}