#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1000;

vector<int> a[N + 1];
int visited[N + 1];
bool kt;

void DFS(int u, int v){
    visited[u] = 1;
    if(u == v) kt = 1;
    if(kt) return;

    for(auto x : a[u]){
        if(kt) return;
        if(!visited[x]){
            DFS(x, v);
        }

    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int V, E;
        cin >> V >> E;

        for(int i = 0; i <= V; ++i) a[i].clear();
        while(E--){
            int x, y;
            cin >> x >> y;
            a[x].push_back(y);
            a[y].push_back(x);
        }

        int Q;
        cin >> Q;
        while(Q--){
            int x, y;
            cin >> x >> y;

            kt = 0;
            fill(visited, visited + V + 1, 0);

            DFS(x, y);
            
            if(kt) cout << "YES";
            else cout << "NO";
            cout << '\n';
        }
    }
}