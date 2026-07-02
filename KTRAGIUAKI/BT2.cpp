#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll sum(ll n){
    ll s = 0;
    while(n){
        s += n % 10;
        n /= 10;
    }

    return s;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        ll n, s;
        cin >> n >> s;

        if(sum(n) <= s){
            cout << 0 << '\n';
            continue;
        }

        ll ans = 0, cnt = 1;
        while(sum(n) > s){
            ll x = (n / cnt) % 10;
            ll add = (10 - x) % 10;

            ans += add * cnt;
            n += add * cnt;

            cnt *= 10;
        }

        cout << ans << '\n';
    }
}