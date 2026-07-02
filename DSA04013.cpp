#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    int a[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];
    sort(a + 1, a + n + 1);

    int l = 1, r = n / 2 + 1;
    int ans = 0;
    while(l <= n / 2 && r <= n){
        if(2 * a[l] <= a[r]){
            ++ans;
            ++l;
            ++r;
        }
        else ++r;
    }

    cout << n - ans << '\n';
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