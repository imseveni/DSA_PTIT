#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n, k;
    cin >> n >> k;

    ll a[n + 1];
    for(int i = 0; i < n; ++i){
        cin >> a[i];
    }

    sort(a, a + n);

    ll ans = 0, m = n / k;
    for(int i = 0; i < k; ++i){
        int l = i * m;
        int r = (i + 1) * m;

        for(int j = l + 1; j < r; ++j){
            ans += abs(a[j] - a[j - 1]);
        }
    }

    cout << ans;
}