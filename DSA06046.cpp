#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    int a[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];

    sort(a + 1, a + n + 1);

    int MIN = a[2] - a[1];
    for(int i = 2; i < n; ++i){
        MIN = min(MIN, a[i + 1] - a[i]);
    }

    cout << MIN << '\n';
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