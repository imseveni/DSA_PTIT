#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> adj[1005];
int par[1005], depth[1005];

void DFS(int u, int p, int d){
    par[u] = p;
    depth[u] = d;
    for(auto v : adj[u]){
        if(v != p){
            DFS(v, u, d + 1);
        }
    }
}

int LCA(int a, int b){
    if(depth[a] < depth[b]) swap(a, b);

    while(depth[a] > depth[b]){
        a = par[a];
    }

    if(a == b) return a;

    while(a != b){
        a = par[a];
        b = par[b];
    }

    return a;
}

void solve(){
    int n;
    cin >> n;

    for(int i = 1; i <= n; ++i){
        adj[i].clear();
        par[i] = i;
        depth[i] = 0;
    }

    for(int i = 1; i < n; ++i){
        int u, v;
        cin >> u >> v;
        adj[u].emplace_back(v);
    }

    DFS(1, 0, 0);

    int q;
    cin >> q;
    while(q--){
        int u, v;
        cin >> u >> v;

        cout << depth[u] + depth[v] - 2 * depth[LCA(u, v)] << '\n';
    }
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