#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
int a[10005];

void duyet(int l, int r){
    if(l > r) return;

    int root = a[l];
    int m = l + 1;

    while(m <= r && a[m] < root) ++m;

    duyet(l + 1, m - 1);
    duyet(m, r);

    cout << root << ' ';
}

void solve(){
    cin >> n;

    for(int i = 0; i < n; ++i) cin >> a[i];

    duyet(0, n - 1);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
        cout << '\n';
    }
}