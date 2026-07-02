#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1000;

vector<int> a[N + 1], ans;
int visited[N + 1];
bool kt;

void In(){
    for(auto x : ans){
        cout << x << ' ';
    }
}

void DFS(int u, int v){
    visited[u] = 1;
    if(u == v){
        In();
        kt = 1;
        return;
    }

    for(auto x : a[u]){
        if(!visited[x]){
            ans.emplace_back(x);
            DFS(x, v);
            ans.pop_back();
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int V, E, s, t;
        cin >> V >> E >> s >> t;

        for(int i = 0; i <= V; ++i) a[i].clear();
        while(E--){
            int x, y;
            cin >> x >> y;
            a[x].push_back(y);
            a[y].push_back(x);
        }

        fill(visited, visited + V + 1, 0);
        ans.clear();
        ans.emplace_back(s);
        kt = 0;
        
        DFS(s, t);
        if(!kt) cout << -1;
        cout << '\n';
    }
}