#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll f[100];

void fib(){
    f[0] = f[1] = f[2] = 1;
    for(int i = 3; i < 93; ++i){
        f[i] = f[i - 1] + f[i - 2];
    }
}

char Try(ll n, ll k){
    if(n == 1) return 'A';
    if(n == 2) return 'B';
    if(k > f[n - 2]) return Try(n - 1, k - f[n - 2]);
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