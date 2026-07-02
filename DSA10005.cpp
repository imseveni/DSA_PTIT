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
    
    int deg_in[V + 1] = {}, deg_out[V + 1] = {};
    vector<int> adj[V + 1];

    while(E--){
        int u, v;
        cin >> u >> v;

        adj[u].emplace_back(v);

        ++deg_out[u];
        ++deg_in[v];
    }

    fill(visited, visited + V + 1, 0);
    DFS(1, adj);

    for(int i = 2; i <= V; ++i){
        if(!visited[i]){
            cout << 0 << '\n';
            return;
        }
    }
    
    for(int i = 1; i <= V; ++i){
        int sub = abs(deg_in[i] - deg_out[i]);
        if(sub){
            cout << 0 << '\n';
            return;
        }
    }

    cout << 1 << '\n';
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