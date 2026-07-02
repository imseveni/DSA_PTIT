#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    ll n;
    cin >> n;

    queue<ll> q;
    q.push(9);
    while(!q.empty()){
        ll top = q.front(); q.pop();

        if(top % n == 0){
            cout << top << '\n';
            return;
        }
        q.push(top * 10);
        q.push(top * 10 + 9);
    }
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