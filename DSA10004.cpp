#include <bits/stdc++.h>
#define ll long long

using namespace std;

int visited[1005];

void DFS(int u, vector<int> adj[]){
    visited[u] = 1;

    for(auto v : adj[u]){
        if(!visited[v]){
            DFS(v, adj);
        }
    }
}

void solve(){
    int V, E;
    cin >> V >> E;
    
    int deg[V + 1] = {};
    vector<int> adj[V + 1];

    while(E--){
        int u, v;
        cin >> u >> v;

        adj[u].emplace_back(v);
        adj[v].emplace_back(u);

        ++deg[u];
        ++deg[v];
    }

    fill(visited, visited + V + 1, 0);
    DFS(1, adj);

    for(int i = 2; i <= V; ++i){
        if(!visited[i]){
            cout << 0 << '\n';
            return;
        }
    }

    int cnt = 0;
    for(int i = 1; i <= V; ++i){
        if(deg[i] % 2) ++cnt;
    }

    if(!cnt) cout << 2 << '\n';
    else if(cnt < 3) cout << 1 << '\n';
    else cout << 0 << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}