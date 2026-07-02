#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct bohai{
    int vol, val;
};

bool cmp(bohai a, bohai b){
    return a.val < b.val;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, v;
        cin >> n >> v;

        bohai a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i].vol;
        for(int i = 1; i <= n; ++i) cin >> a[i].val;

        int dp[v + 1] = {};
        dp[0] = 1;
        for(int i = 1; i <= n; ++i){
            for(int j = v; j >= a[i].vol; --j){
                if(dp[j - a[i].vol] && dp[j] < dp[j - a[i].vol] + a[i].val){
                    dp[j] = dp[j - a[i].vol] + a[i].val;
                    // cout << i << ' ' << j << ' ' << dp[j] << '\n';
                }
            }
        }

        int ans = 0;
        for(int j = 1; j <= v; ++j) ans = max(ans, dp[j]);

        cout << ans - 1 << '\n';
    }
}