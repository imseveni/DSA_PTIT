#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    int a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];

    bool kt = 1;
    for(int i = 1; i < n; ++i){
        if(a[i] <= a[i - 1]){
            kt = 0;
            break;
        }
    }

    cout << kt << '\n';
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