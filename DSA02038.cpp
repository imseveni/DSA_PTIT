#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, k;
int a[20];
vector<int> v;

void Try(int i, int cur){
    if(cur > k){
        for(auto x : v) cout << x << ' ';
        cout << '\n';
        return;        
    }

    for(int j = i; j <= n; ++j){
        v.emplace_back(a[j]);
        Try(j + 1, cur + 1);
        v.pop_back();
    }
}

void solve(){
    cin >> n >> k;

    for(int i = 1; i <= n; ++i) cin >> a[i];
    sort(a + 1, a + n + 1);

    v.clear();
    Try(1, 1);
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