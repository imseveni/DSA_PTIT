#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> adj[1005], leaf;
int visited[1005], trace[1005];

void DFS(int u){
    visited[u] = 1;
    
    if(adj[u].empty()){
        leaf.emplace_back(u);
        return;
    }

    for(auto v : adj[u]){
        if(!visited[v]){
            trace[v] = u;
            DFS(v);
        }
    }  
}

void solve(){
    int n;
    cin >> n;

    for(int i = 1; i <= n; ++i){
        adj[i].clear();
        visited[i] = 0;
        trace[i] = 0;
    }

    for(int i = 1; i < n; ++i){
        int u, v;
        cin >> u >> v;

        adj[u].emplace_back(v);
    }

    leaf.clear();
    DFS(1);

    sort(leaf.begin(), leaf.end());

    for(auto u : leaf){
        stack<int> st;
        while(u){
            st.push(u);
            u = trace[u];
        }

        while(!st.empty()){
            cout << st.top() << ' ';
            st.pop();
        }
        cout << '\n';
    }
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