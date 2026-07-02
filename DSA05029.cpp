#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        string m;
        cin >> m;

        int len = m.size();
        m = " " + m;

        int dp[len + 1] = {};
        dp[0] = 1;
        dp[1] = (m[1] != '0');

        for(int i = 2; i <= len; ++i){
            if(m[i] != '0') dp[i] = dp[i - 1];
            int num = (m[i - 1] - '0') * 10 + (m[i] - '0');
            if(num >= 10 && num <= 26) dp[i] += dp[i - 2];
        }

        cout << dp[len] << '\n';
    }
}