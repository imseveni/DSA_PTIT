#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int N, V;
    cin >> N >> V;

    int a[N + 1], c[N + 1];
    for(int i = 1; i <= N; ++i) cin >> a[i];
    for(int i = 1; i <= N; ++i) cin >> c[i];

    int dp[V + 1] = {}; dp[0] = 1;
    int MAX = 0;
    for(int i = 1; i <= N; ++i){
        for(int j = V; j >= a[i]; --j){
            if(dp[j - a[i]]){
                dp[j] = max(dp[j], dp[j - a[i]] + c[i]);
                MAX = max(MAX, dp[j]);
            }
        }
    }

    cout << MAX - 1<< '\n';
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