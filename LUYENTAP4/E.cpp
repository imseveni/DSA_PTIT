#include <bits/stdc++.h>
#define ll long long

using namespace std;

char Try(ll n, ll k){
    ll x = pow(2, n - 1);
    if(k == x) return 'A' + (n - 1);
    else if(k > x) return Try(n - 1, x - (k - x));
    else return Try(n - 1, k);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;
        cout << Try(n, k) << '\n';
    }
}