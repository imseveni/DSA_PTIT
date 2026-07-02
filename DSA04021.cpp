#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll fib[100];

void fibo(){
    fib[1] = 1, fib[2] = 1;
    for(int i = 3; i <= 93; ++i){
        fib[i] = fib[i - 1] + fib[i - 2];
    }
}

ll Try(ll n, ll k){
    if(n == 1) return 0;
    if(n == 2) return 1;
    
    if(k > fib[n - 2]) return Try(n - 1, k - fib[n - 2]);
    return Try(n - 2, k);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    fibo();

    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;

        cout << Try(n, k) << '\n';
    }
}