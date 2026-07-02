#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, k;
    cin >> n >> k;

    int a[n + 1], pre[n + 1] = {};
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }

    int dp[n + 1] = {};
    for(int i = 1; i <= n; ++i){
        dp[i] = dp[i - 1];

        for(int j = 1; j < k; ++j){
            if(i - j >= 0){
                int sum = pre[i] - pre[i - j];
                int pre = (i - j - 1 >= 0) ? dp[i - j - 1] : 0;
                dp[i] = max(dp[i], sum + pre);
            }
            else{
                dp[i] = max(dp[i], pre[i]);
            }
        }
    }

    cout << dp[n];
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