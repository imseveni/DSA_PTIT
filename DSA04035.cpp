#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

ll pow(ll a, ll b){
    if(!b) return 1;

    ll x = pow(a, b >> 1);
    x = (x * x) % MOD;

    if(b & 1) return (x * a) % MOD;
    return x;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    ll a, b;
    while(cin >> a >> b){
        if(!a && !b) break;

        cout << pow(a, b) << '\n';
    }
}