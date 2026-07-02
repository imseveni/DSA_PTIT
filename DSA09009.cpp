#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[1005];
int visited[1005];

void BFS(int u){
    queue<int> q;
    visited[u] = 1;
    q.push(u);

    while(!q.empty()){
        int top = q.front();q.pop();

        for(auto v : a[top]){
            if(!visited[v]){
                visited[v] = 1;
                q.push(v);
            }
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
            a[x].emplace_back(y);
            a[y].emplace_back(x);
        }

        fill(visited, visited + V + 1, 0);

        int ans = 0;
        for(int i = 1; i <= V; ++i){
            if(!visited[i]){
                ++ans;
                BFS(i);
            }
        }

        cout << ans << '\n';
    }
}