#include <bits/stdc++.h>
#define ll long long

using namespace std;

int V, E;
vector<int> adj[15];
int visited[15];
bool found;

void DFS(int u, int count){
    if(found) return;

    if(count == V){
        found = 1;
        return;
    }

    for(int v : adj[u]){
        if(!visited[v]){
            visited[v] = 1;
            DFS(v, count + 1);
            visited[v] = 0;
        }
    }
}

void solve(){
    cin >> V >> E;

    for(int i = 1; i <= V; ++i){
        adj[i].clear();
        visited[i] = 0;
    }
    while(E--){
        int u, v;
        cin >> u >> v;

        adj[u].emplace_back(v);
        adj[v].emplace_back(u);
    }

    found = 0;
    for(int i = 1; i <= V; ++i){
        visited[i] = 1;
        DFS(i, 1);
        visited[i] = 0;

        if(found) break;
    }

    cout << found << '\n';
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