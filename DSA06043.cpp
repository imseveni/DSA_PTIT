#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    int a[n + 1], pre[n + 1] = {};
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }

    for(int i = 2; i < n; ++i){
        int sumLeft = pre[i - 1];
        int sumRight = pre[n] - pre[i];

        if(sumLeft == sumRight){
            cout << i << '\n';
            return;
        }
    }

    cout << -1 << '\n';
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