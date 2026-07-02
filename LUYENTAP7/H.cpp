#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];
        int ans = -INT_MAX, tmp = -INT_MAX;
        for(int i = 1; i <= n; ++i){
            tmp = max(a[i], tmp + a[i]);
            ans = max(ans, tmp);
        }
        cout << ans << '\n';
    }
}