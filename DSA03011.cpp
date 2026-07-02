#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll BASE = 1e9 + 7;

void solve(){
    int n;
    cin >> n;

    priority_queue<ll, vector<ll>, greater<>> pq;
    while(n--){
        ll x;
        cin >> x;

        pq.push(x);
    }

    ll total = 0;
    while(pq.size() != 1){
        ll t1 = pq.top(); pq.pop();
        ll t2 = pq.top(); pq.pop();

        total = (total + t1 + t2) % BASE;
        pq.push((t1 + t2) % BASE);
    }

    cout << total % BASE << '\n';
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