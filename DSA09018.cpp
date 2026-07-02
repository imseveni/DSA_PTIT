#include <bits/stdc++.h>
#define ll long long

using namespace std;

int V, E, cnt;
vector<int> adj[1005], dt;
int low[1005], num[1005];

void Tarjan(int u, int par){
    low[u] = num[u] = ++cnt;

    int node = (par != 0);
    for(auto v : adj[u]){
        if(v != par){
            if(num[v]){
                low[u] = min(low[u], num[v]);
            }
            else{
                Tarjan(v, u);
                low[u] = min(low[u], low[v]);

                if(low[v] >= num[u]) ++node;
            }
        }
        
    }

    if(node > 1) dt.emplace_back(u);
}

void solve(){
    cin >> V >> E;

    for(int i = 1; i <= V; ++i){
        adj[i].clear();
        low[i] = num[i] = 0;
    }

    while(E--){
        int u, v;
        cin >> u >> v;

        adj[u].emplace_back(v);
        adj[v].emplace_back(u);
    }

    dt.clear();
    for(int i = 1; i <= V; ++i){
        if(!num[i]){
            Tarjan(i, 0);
        }
    }

    sort(dt.begin(), dt.end());
    for(auto x : dt) cout << x << ' ';
    cout << '\n';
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