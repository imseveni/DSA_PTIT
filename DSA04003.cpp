#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int MOD = 123456789;

ll Pow(ll a, ll b){
	if(!b) return 1;
    ll x = Pow(a, b >> 1);
    if(b & 1) return x % MOD * x % MOD * a % MOD;
    return x % MOD * x % MOD;
}

int main(){
    ios::sync_with_stdio(0); 
    cin.tie(0);

    int t;
    cin >> t; 
    while(t--){
        ll n;
        cin >> n;
        cout << Pow(2, n - 1) % MOD << '\n';
    }
}