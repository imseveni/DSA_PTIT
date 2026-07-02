#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<ll> a(n);
        for(int i = 0; i < n; ++i) cin >> a[i];
        sort(a.begin(), a.end());
        priority_queue<ll, vector<ll>, greater<>> pq;
        for(int i = 0; i < n; ++i){
            pq.push(a[i]);
        }
        ll ans = 0;
        while(pq.size() > 1){
            ll u = pq.top(); pq.pop();
            ll v = pq.top(); pq.pop();
            ans = ans + u + v % MOD;
            pq.push(u + v % MOD); 
        }
        cout << ans % MOD << '\n';
    }
}