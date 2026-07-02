#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, s;
        cin >> n >> s;
        int a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];
        sort(a + 1, a + n + 1);

        bool dp[s + 1] = {};
        dp[0] = 1;
        for(int i = 1; i <= n; ++i){
            if(a[i] > s) break;
            for(int j = s; j > 0; --j){
                if(dp[j - a[i]]) dp[j] = 1;
            }
        }

        if(dp[s]) cout << "YES";
        else cout << "NO";
        cout << '\n';
    }
}


