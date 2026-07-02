#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        ll n, x;
        cin >> n >> x;

        ll a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];

        sort(a + 1, a + n + 1);

        auto pos = upper_bound(a + 1, a + n + 1, x) - a - 1;

        if(!pos) cout << -1 << '\n';
        else cout << pos << '\n';
    }
}