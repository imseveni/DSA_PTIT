#include <bits/stdc++.h>
#define ll long long

using namespace std;

void Gray(int num, int n){
    int x = num ^ (num >> 1);

    for(int i = n - 1; i >= 0; --i){
        if((x >> i) & 1) cout << 1;
        else cout << 0;
    }

    cout << ' ';
}

void Try(int n){
    for(int i = 0; i < (1 << n); ++i){
        Gray(i, n);
    }
    cout << '\n';
}

void solve(){
    int n;
    cin >> n;

    Try(n);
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