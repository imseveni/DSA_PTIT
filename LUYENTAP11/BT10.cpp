#include <bits/stdc++.h>
using namespace std;

vector<int> a[1005], ans;
int visited[1005];

void DFS(int u, int x){
    visited[u] = 1;

    for(int v : a[u]){
        if(v == x || visited[v]) continue;
        DFS(v, x);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t; cin >> t;
    while(t--){
        int V, E;
        cin >> V >> E;

        for(int i = 1; i <= V; ++i){
            a[i].clear();
        }

        while(E--){
            int x, y;
            cin >> x >> y;
            a[x].push_back(y);
            a[y].push_back(x);
        }

        ans.clear();

        for(int i = 1; i <= V; ++i){
            fill(visited, visited + V + 1, 0);

            visited[i] = 1;

            int start = -1;
            for(int j = 1; j <= V; ++j){
                if(j != i){
                    start = j;
                    break;
                }
            }

            if(start != -1) DFS(start, i);

            int cnt = 0;
            for(int j = 1; j <= V; ++j){
                if(visited[j]) cnt++;
            }

            if(cnt < V){
                ans.push_back(i);
            }
        }

        cout << ans.size() << '\n';
        for(int x : ans) cout << x << ' ';
        cout << '\n';
    }
}
