#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    ll n, k;
    cin >> n >> k;

    vector<ll> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];

    int min_len = n + 1;
    map<ll, int> curr_gcds;

    for(int i = 0; i < n; i++){
        map<ll, int> next_gcds;

        if(a[i] % k == 0){
            next_gcds[a[i]] = i;
        }

        for(auto const& [val, pos] : curr_gcds){
            ll new_gcd = __gcd(val, a[i]);
            if(new_gcd % k == 0){
                next_gcds[new_gcd] = max(next_gcds[new_gcd], pos);
            }
        }

        if(next_gcds.count(k)){
            min_len = min(min_len, i - next_gcds[k] + 1);
        }
        
        curr_gcds = next_gcds;
    }

    if(min_len > n) cout << -1 << '\n';
    else cout << min_len << '\n';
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