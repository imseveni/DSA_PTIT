#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve() {
    int n;
    cin >> n;

    bool digitExists[10] = {};

    for(int i = 0; i < n; i++){
        ll x;
        cin >> x;
        if(x == 0) digitExists[0] = 1;

        while(x > 0){
            digitExists[x % 10] = 1;
            x /= 10;
        }
    }

    for(int i = 0; i < 10; i++){
        if (digitExists[i]) {
            cout << i << ' ';
        }
    }
    cout << '\n';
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