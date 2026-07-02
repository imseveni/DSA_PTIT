#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll f[100], cnt[100];

void fib(){
    f[0] = f[1] = 1;
    cnt[0] = 1, cnt[1] = 0;
    for(int i = 2; i < 93; ++i){
        f[i] = f[i - 1] + f[i - 2];
        cnt[i] = cnt[i - 1] + cnt[i - 2];
    }
}

ll Try(ll n, ll k){
    if(n == 0) return 1;
    if(n == 1) return 0;
    if(k > f[n - 1]) return cnt[n - 1] + Try(n - 2, k - f[n - 1]);
    else return Try(n - 1, k);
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