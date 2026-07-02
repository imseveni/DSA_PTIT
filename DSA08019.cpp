#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    ll n;
    cin >> n;

    queue<string> q;
    q.push("6");
    q.push("8");

    vector<ll> v;

    while(q.front().size() <= n){
        auto top = q.front(); q.pop();
        
        v.emplace_back(stoll(top));

        q.push(top + '6');
        q.push(top + '8');
    }

    sort(v.begin(), v.end(), greater<>());

    cout << v.size() << '\n';
    for(auto x : v) cout << x << ' ';
    cout << '\n';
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