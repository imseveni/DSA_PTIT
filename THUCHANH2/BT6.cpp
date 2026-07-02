#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll calc(string& s, int k){
    if(k < 0) return 0;

    vector<ll> dp(k + 1, 0);
    dp[0] = 1;

    for(char c : s){
        vector<ll> new_dp(k + 1, 0);

        for(int i = 0; i <= k; ++i){
            if(!dp[i]) continue;

            if(c == '(' || c == '?'){
                if(i + 1 <= k){
                    new_dp[i + 1] = new_dp[i + 1] + dp[i];
                }
            }

            if(c == ')' || c == '?'){
                if(i - 1 >= 0){
                    new_dp[i - 1] = new_dp[i - 1] + dp[i];
                }
            }
        }
        dp = new_dp;
    }
    return dp[0];
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int k;
    cin >> k;
    string s;
    cin >> s;

    cout << calc(s, k) - calc(s, k - 1);
}