#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll f[100];

void fib(){
    f[0] = f[1] = 1;
    for(int i = 2; i < 46; ++i){
        f[i] = f[i - 1] + f[i - 2];
    }
}

ll Try(ll n, ll k){
    if(!n) return 0;
    if(n == 1) return 1;
    if(k > f[n - 2]) return Try(n - 2, f[n - 2]) + Try(n - 1, k - f[n - 2]);
    else return Try(n - 2, k);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
 
    fib();
    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;
        cout << Try(n, k) << '\n';
    }
}