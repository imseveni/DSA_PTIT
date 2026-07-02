#include <bits/stdc++.h>
#define ll long long

using namespace std;

int par[1005], num[1005];

int findroot(int u){
    if(u == par[u]) return u;
    return par[u] = findroot(par[u]);
}

bool Union(int u, int v){
    u = findroot(u);
    v = findroot(v);

    if(u == v) return 1;

    if(num[u] < num[v]) swap(num[u], num[v]);
    num[u] += num[v];
    par[v] = u;
    return 0;
}

void solve(){
    int n;
    cin >> n;

    for(int i = 1; i <= n; ++i){
        par[i] = i;
        num[i] = 1;
    }

    bool kt = 0;
    --n;
    while(n--){
        int u, v;
        cin >> u >> v;
        if(Union(u, v)) kt = 1;
    }

    if(kt) cout << "NO\n";
    else cout << "YES\n";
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