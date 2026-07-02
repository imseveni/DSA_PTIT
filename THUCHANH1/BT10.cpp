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

        int ans = 0;
        for(int i = 1; i < n; ++i){
            int u = min(a[i], a[i + 1]);
            int v = max(a[i], a[i + 1]);
            while(u * 2 < v){
                u *= 2;
                ++ans;
            }
        }
        
        cout << ans << '\n';
    }
}