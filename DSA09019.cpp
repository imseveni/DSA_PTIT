#include <bits/stdc++.h>
#define ll long long

using namespace std;

int num[1005], par[1005];
vector<int> adj[1005];

int findroot(int a){
    if(a == par[a]) return a;
    return par[a] = findroot(par[a]);
}

bool Union(int a, int b){
    a = findroot(a);
    b = findroot(b);

    if(a == b) return 1;
    if(num[a] < num[b]) swap(num[a], num[b]);
    par[b] = a;
    num[a] += num[b];
    return 0; 
}

void solve(){
    int V, E;
    cin >> V >> E;

    for(int i = 1; i <= V; ++i){
        adj[i].clear();
        par[i] = i;
        num[i] = 1;
    }

    bool kt = 0;
    while(E--){
        int u, v;
        cin >> u >> v;

        if(Union(u, v)) kt = 1;
    }

    if(kt) cout << "YES\n";
    else cout << "NO\n";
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