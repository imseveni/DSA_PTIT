#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    string n, m;
    cin >> n >> m;
    
    n = " " + n;
    m = " " + m;
    int dp[n.size() + 1][m.size() + 1] = {};

    for(int i = 1; i < n.size(); ++i){
        for(int j = 1; j < m.size(); ++j){
            if(n[i] == m[j]) dp[i][j] = dp[i - 1][j - 1] + 1;
            else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    cout << dp[n.size() - 1][m.size() - 1] << '\n';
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