#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int MOD = 1e9+7;


ll Pow(ll a, ll b){
	if(!b) return 1;
    ll x = Pow(a, b >> 1);
    if(b & 1) return x % MOD * x % MOD * a % MOD;
    return x % MOD * x % MOD;
}

ll rev(ll n){
    string s = to_string(n);
    reverse(s.begin(), s.end());
    return stoll(s);
}
void solve(){
    ll n;
    cin >> n;
    cout << Pow(n, rev(n)) % MOD << '\n';
}
int main(){
    ios::sync_with_stdio(0); 
    cin.tie(0);

    int t;
    cin >> t; 
    while(t--){
        solve();
    }
}