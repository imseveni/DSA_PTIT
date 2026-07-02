#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    string s;
    cin >> s;

    int n = s.length();
    vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));

    for(int len = 1; len <= n; len++){
        for(int i = 0; i <= n - len; i++){
            int j = i + len - 1;

            if(len == 1) dp[i][j] = 1;
            else{
                dp[i][j] = 1 + dp[i + 1][j];

                if(s[i] == s[i + 1]){
                    dp[i][j] = min(dp[i][j], 1 + dp[i + 2][j]);
                }

                for(int k = i + 2; k <= j; k++){
                    if(s[i] == s[k]){
                        dp[i][j] = min(dp[i][j], dp[i + 1][k - 1] + dp[k + 1][j]);
                    }
                }
            }
        }
    }

    cout << dp[0][n - 1] << '\n';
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