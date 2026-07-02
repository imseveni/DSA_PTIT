#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

ll POW(ll a, ll b){
    if(!b) return 1;
    ll x = POW(a, b / 2);
    if(b & 1) return ((a * x) % MOD) * x % MOD;
    return (x * x) % MOD;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;
        cout << POW(n, k) << '\n';
    }
}