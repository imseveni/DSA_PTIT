#include <bits/stdc++.h>
#define ll long long

using namespace std;

int dp[1005][1005] = {};

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        string s1;
        cin >> s1;
        s1 = " " + s1;
        memset(dp, 0, sizeof(dp));
        int ans = 0;
        for(int i = s1.size() - 1; i >= 0; --i){
            for(int j = i; j < s1.size(); ++j){
                if(i == j) dp[i][j] = 1;
                else if(s1[i] == s1[j]){
                    if(j - i == 1) dp[i][j] = 1;
                    else dp[i][j] = dp[i + 1][j - 1];
                }
                if(dp[i][j]) ans = max(ans, j - i + 1);
            }
        }
        cout << ans << '\n';
    }
}