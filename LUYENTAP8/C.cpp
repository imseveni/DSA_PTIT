#include <bits/stdc++.h>
#define ll long long

using namespace std;

int dp[105][105] = {};

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        string s1, s2;
        cin >> s1;
        s2 = s1;
        reverse(s2.begin(), s2.end());
        s1 = " " + s1;
        s2 = " " + s2;
        // cout << s1 << ' ' << s2 << '\n';
        memset(dp, 0, sizeof(dp));
        for(int i = 1; i < s1.size(); ++i){
            for(int j = 1; j < s2.size(); ++j){
                if(s1[i] == s2[j]) dp[i][j] =  dp[i - 1][j - 1] + 1;
                else  dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
        cout << (s1.size() - 1) - dp[s1.size() - 1][s2.size() - 1] << '\n';
    }
}