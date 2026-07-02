#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1000;

int V, E;
vector<int> a[N + 1];
int visited[N + 1];

void DFS(int u){
    cout << u << ' ';
    visited[u] = 1;

    for(auto v : a[u]){
        if(!visited[v]){
            DFS(v);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int u;
        cin >> V >> E >> u;

        for(int i = 0; i <= N; ++i) a[i].clear();
        while(E--){
            int x, y;
            cin >> x >> y;
            a[x].push_back(y);
            a[y].push_back(x);
        }

        memset(visited, 0, sizeof(visited));

        cout << "DFS(" << u << ") = ";
        DFS(u);
        cout << '\n';
    }
}