#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        ll a[n + 1];
        for(int i = 0; i < n; ++i) cin >> a[i];
        sort(a, a + n);
        ll ans = 0;
        for(int i = 0; i < n; ++i){
            ans = (ans + (a[i] * i % MOD)) % MOD;
        }
        cout << ans << '\n';
    }
}