#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> adj[1005];
int visited[1005];
vector<pair<int, int>> ans;

void DFS(int u){
    visited[u] = 1;

    for(auto v : adj[u]){
        if(!visited[v]){
            ans.emplace_back(u, v);
            DFS(v);
        }
    }
}

void solve(){
    int V, E, u;
    cin >> V >> E >> u;

    for(int i = 1; i <= V; ++i){
        adj[i].clear();
        visited[i] = 0;
    }

    while(E--){
        int x, y;
        cin >> x >> y;

        adj[x].emplace_back(y);
        adj[y].emplace_back(x);
    }

    ans.clear();
    DFS(u);

    for(int i = 1; i <= V; ++i){
        if(!visited[i]){
            cout << -1 << '\n';
            return;
        }
    }

    for(auto [x, y]: ans) cout << x << ' ' << y << '\n';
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