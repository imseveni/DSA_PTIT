#include <bits/stdc++.h>
#define ll long long

using namespace std;

int a[15], d[5];
set<string> s;

void In(int n){
    string x = "";
    for(int i = 1; i <= n; ++i){
        x = x + to_string(a[i]);
    }
    s.insert(x);
}

void Try(int i, int n){
    if(i > n){
        In(n);
        return;
    }

    for(int j = 1; j <= 3; ++j){
        a[i] = d[j];
        Try(i + 1, n);
    }
}

void solve(){
    int n;
    cin >> n;

    for(int i = 1; i <= 3; ++i) cin >> d[i];
    sort(d + 1, d + 4);

    Try(1, n);

    for(auto x : s) cout << x << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}