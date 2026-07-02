#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, k;
    cin >> n >> k;

    int a[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];

    sort(a + 1, a + n + 1);

    int i = 1, j = 2;
    ll ans = 0;

    while(j <= n){
        if(a[j] - a[i] < k){
            ++j;
        }
        else{
            ll sub = j - i - 1;
            ans += sub;

            ++i;
        }
    }

    while(i < j){
        ll sub = j - i - 1;
        ans += sub;
        ++i;
    } 

    cout << ans << '\n';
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