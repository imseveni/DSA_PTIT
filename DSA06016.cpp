#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, m;
    cin >> n >> m;

    ll maxA = -2e18;
    ll minB = 2e18;

    for(int i = 0; i < n; i++){
        ll temp;
        cin >> temp;
        if(temp > maxA) maxA = temp;
    }

    for(int i = 0; i < m; i++){
        ll temp;
        cin >> temp;
        if(temp < minB) minB = temp;
    }

    cout << maxA * minB << '\n';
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