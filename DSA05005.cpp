#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];

        int dp[n + 1] = {}, ans = 1;
        fill(dp, dp + n + 1, 1);
        for(int i = 2; i <= n; ++i){
            for(int j = 1; j < i; ++j){
                if(a[i] >= a[j]){
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            ans = max(ans, dp[i]);
        }

        cout << n - ans << '\n';
    }
}


