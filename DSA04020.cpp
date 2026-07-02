#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;

        int a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];

        auto it = lower_bound(a + 1, a + n + 1, k) - a;

        if(a[it] == k) cout << it << '\n';
        else cout << "NO" << '\n';
    }
}