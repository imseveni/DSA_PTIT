#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> adj[1005];
int visited[1005];
bool kt;

void DFS(int u){
    visited[u] = 1;

    for(auto v : adj[u]){
        if(!visited[v]){
            DFS(v);
            if(kt) return;
        }
        else if(visited[v] == 1){
            kt = 1;
            return;
        }
    }

    visited[u] = 2;
}

void solve(){
    int V, E;
    cin >> V >> E;

    for(int i = 0; i <= V; ++i) adj[i].clear();
    while(E--){
        int u, v;
        cin >> u >> v;

        adj[u].emplace_back(v);
    }

    memset(visited, 0, sizeof(visited));
    kt = 0;

    for(int i = 1; i <= V; ++i){
        if(!visited[i]){
            DFS(i);
        }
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