#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, s, k;
        cin >> n >> s >> k;
        ll a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];

        if(a[s] > k){
            cout << -1 << '\n';
            continue;
        }

        int i = s;
        ll sum = a[s];
        while(i > 0 && sum <= k){
            --i;
            sum += a[i];
        }

        cout << i + 1 << '\n';
    }
}