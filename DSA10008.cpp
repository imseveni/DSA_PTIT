#include <bits/stdc++.h>
#define ll long long

using namespace std;

int V, E;
vector<pair<int, int>> adj[1005];

void Dijkstra(int u){
    int dist[V + 1];
    fill(dist, dist + V + 1, INT_MAX);
    dist[u] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
    pq.push({0, u});
    while(!pq.empty()){
        auto top = pq.top(); pq.pop();

        if(top.first > dist[top.second]) continue;

        for(auto [v, w] : adj[top.second]){
            if(dist[v] > dist[top.second] + w){
                dist[v] = dist[top.second] + w;
                pq.push({dist[v], v});
            }
        }
    } 

    for(int i = 1; i <= V; ++i){
        if(dist[i] == INT_MAX) cout << -1 << ' ';
        else cout << dist[i] << ' '; 
    }
    cout << '\n';
}

void solve(){
    int u;
    cin >> V >> E >> u;

    for(int i = 1; i <= V; ++i){
        adj[i].clear();
    }

    while(E--){
        int x, y, w;
        cin >> x >> y >> w;

        adj[x].emplace_back(y, w);
        adj[y].emplace_back(x, w);
    }

    Dijkstra(u);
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