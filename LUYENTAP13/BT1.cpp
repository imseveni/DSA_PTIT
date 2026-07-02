#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
int a[10005];

void duyet(int i){
    if(i >= n) return;
    
    duyet(2 * i + 1);
    cout << a[i] << ' ';
    duyet(2 * i + 2);
}

void solve(){
    cin >> n;

    for(int i = 0; i < n; ++i) cin >> a[i];

    duyet(0);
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