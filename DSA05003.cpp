#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int a, b, c;
    string x, y, z;
    cin >> a >> b >> c;
    cin >> x >> y >> z;

    int dp[a + 1][b + 1][c + 1] = {};
    for(int i = 1; i <= a; ++i){
        for(int j = 1; j <= b; ++j){
            for(int k = 1; k <= c; ++k){
                if(x[i - 1] == y[j - 1] && x[i - 1] == z[k - 1]){
                    dp[i][j][k] = dp[i - 1][j - 1][k - 1] + 1;
                }
                else{
                    dp[i][j][k] = max({dp[i - 1][j][k], dp[i][j - 1][k], dp[i][j][k - 1]});
                }
            }
        }
    }

    cout << dp[a][b][c] << '\n';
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