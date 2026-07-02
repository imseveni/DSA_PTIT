#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for(int i = 1; i <= n; ++i) cin >> a[i];
    sort(a.begin() + 1, a.end());
    int ans = a[1] * a[2];
    ans = max(ans, a[n - 1] * a[n]);
    ans = max(ans, a[n] * a[n - 1] * a[n - 2]);
    ans = max(ans, a[1] * a[2] * a[n]);
    cout << ans;
}