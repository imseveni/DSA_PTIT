#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct bohai{
    int a, c;
};

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, v;
        cin >> n >> v;

        vector<bohai> x(n + 1);
        for(int i = 1; i <= n; ++i) cin >> x[i].a;
        for(int i = 1; i <= n; ++i) cin >> x[i].c;

        int dp[v + 1] = {}, ans = 0;
        for(int i = 1; i <= n; ++i){
            for(int j = v; j > 0; --j){
                if(j - x[i].a >= 0) dp[j] = max(dp[j], dp[j - x[i].a] + x[i].c);
                ans = max(ans, dp[j]);
            }
        }

        cout << ans << '\n';
    }
}