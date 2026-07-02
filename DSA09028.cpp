#include <bits/stdc++.h>
#define ll long long

using namespace std;

int V, E, M;
vector<int> adj[15];
int color[15];

bool check(int u, int c){
    for(int v : adj[u]){
        if(color[v] == c){
            return 0;
        }
    }
    return 1;
}

bool DFS(int u){
    if(u > V){
        return 1;
    }

    for(int c = 1; c <= M; ++c){
        if(check(u, c)){
            color[u] = c;
            if(DFS(u + 1)) return 1;
            color[u] = 0;
        }
    }
    return 0;
}

void solve(){
    cin >> V >> E >> M;

    for(int i = 1; i <= V; ++i){
        adj[i].clear();
        color[i] = 0;
    }

    while(E--){
        int u, v;
        cin >> u >> v;
        adj[u].emplace_back(v);
        adj[v].emplace_back(u);
    }

    for(int i = 1; i <= V; ++i){
        if(!color[i]){
            if(!DFS(i)){
                cout << "NO\n";
                return;
            }
        }
    }

    cout << "YES\n";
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