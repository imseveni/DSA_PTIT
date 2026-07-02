#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    ll n;
    cin >> n;

    queue<ll> q;
    q.push(1);

    int cnt = 0;
    if(1 <= n) cnt = 1;

    while(q.front() < n){
        ll top = q.front(); q.pop();
        
        if(top * 10 <= n) ++cnt;
        if(top * 10 + 1 <= n) ++cnt;

        q.push(top * 10);
        q.push(top * 10 + 1);
    }

    cout << cnt << '\n';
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