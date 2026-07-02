#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll f[30];

void calc(){
    f[1] = 1, f[2] = 3;
    for(int i = 3; i <= 25; ++i){
        f[i] = 2 * f[i - 1] + 1;
    }
}

char Try(ll n, ll k){
    if(n == 1) return 'A';
    if(k == f[n - 1] + 1) return char('A' + n - 1);
    if(k > f[n - 1]) return Try(n - 1, k - f[n - 1] - 1);
    return Try(n - 1, k);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    calc();

    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;

        cout << Try(n, k) << '\n';
    }
}