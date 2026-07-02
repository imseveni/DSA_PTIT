#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> adj[1005];
int visited[1005];
vector<pair<int, int>> ans;

void BFS(int u){
    queue<int> q;
    q.push(u);
    visited[u] = 1;
    while(!q.empty()){
        int top = q.front(); q.pop();

        for(auto v : adj[top]){
            if(!visited[v]){
                visited[v] = 1;
                ans.emplace_back(top, v);
                q.push(v);
            }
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
    BFS(u);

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