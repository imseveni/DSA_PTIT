#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    ll MIN = LLONG_MAX, pos = 0;
    for(int i = 1; i <= n; ++i){
        ll x;
        cin >> x;

        if(x < MIN){
            MIN = x;
            pos = i;
        }
    }

    cout << pos - 1 << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}