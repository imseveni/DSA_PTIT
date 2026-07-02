#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    ll k;
    cin >> n >> k;

    vector<ll> a(n);
    map<ll, ll> mp;
    for(int i = 0; i < n; i++){
        cin >> a[i];
        mp[a[i]]++;
    }

    ll ans = 0;
    for(auto it : mp){
        ll x = it.first;
        ll target = k - x;
        
        if(mp.count(target)){
            if(x == target){
                ans += mp[x] * (mp[x] - 1);
            }
            else{
                ans += mp[x] * mp[target];
            }
        }
    }

    cout << ans / 2 << "\n";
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