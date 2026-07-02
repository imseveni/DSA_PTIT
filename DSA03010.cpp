#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        multiset<ll> s;
        for(int i = 1; i <= n; ++i){
            ll x;
            cin >> x;
            s.insert(x);
        }

        ll ans = 0;
        while(s.size() > 1){
            ll a = *s.begin();
            s.erase(s.begin());
            ll b = *s.begin();
            s.erase(s.begin());
            ans += a + b;
            s.insert(a + b);
        }
        
        cout << ans << '\n';
    }
}