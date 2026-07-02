#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, k;
    cin >> n >> k;

    int a[k + 1] = {};
    for(int i = 1; i <= k; ++i) cin >> a[i];

    int i = k;
    while(i && a[i] == a[i - 1] + 1) --i;

    if(!i){
        for(int j = 1; j <= k; ++j){
            cout << n - k + j << ' ';
        }
        cout << '\n';
        return;
    }
    
    --a[i];
    for(int j = i + 1; j <= k; ++j){
        a[j] = n - k + j;
    }

    for(int j = 1; j <= k; ++j) cout << a[j] << ' ';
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