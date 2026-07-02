#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> adj[100005];
int visited[100005];

void BFS(int u){
    queue<pair<int, int>> q;
    q.push({u, 0});
    visited[u] = 1;
    int ans = 0;
    while(!q.empty()){
        auto [top, cnt] = q.front(); q.pop();

        ans = max(ans, cnt);
        for(auto v : adj[top]){
            if(!visited[v]){
                visited[v] = 1;
                q.push({v, cnt + 1});
            }
        }
    }

    cout << ans << '\n';
}

void solve(){
    int n;
    cin >> n;

    for(int i = 1; i <= n; ++i){
        adj[i].clear();
        visited[i] = 0;
    }

    for(int i = 1; i < n; ++i){
        int u, v;
        cin >> u >> v;

        adj[u].emplace_back(v);
    }

    BFS(1);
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