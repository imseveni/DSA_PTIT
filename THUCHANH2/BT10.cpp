#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<ll> ans;

void calc(ll x){
    if(x > 1e10) return;
    if(x > 0) ans.push_back(x);

    calc(x * 10 + 4);
    calc(x * 10 + 7);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    ll a, b;
    cin >> a >> b;

    calc(0);
    sort(ans.begin(), ans.end());

    ll res = 0;
    ll pre = 0;

    for(auto x : ans){
        ll l = max(a, pre + 1);
        ll r = min(b, x);

        if(l <= r) res += (r - l + 1) * x;

        pre = x;
        if(x > b) break;
    }

    cout << res;
}