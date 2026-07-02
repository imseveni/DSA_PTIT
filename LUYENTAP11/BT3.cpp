#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1000;

vector<int> a[N + 1];
int visited[N + 1];

void BFS(int u){
    queue<int> q;
    q.push(u);
    visited[u] = 1;
    while(!q.empty()){
        int top = q.front();q.pop();
        cout << top << ' ';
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
        int V, E, u;
        cin >> V >> E >> u;

        for(int i = 0; i <= V; ++i) a[i].clear();
        while(E--){
            int x, y;
            cin >> x >> y;
            a[x].push_back(y);
            a[y].push_back(x);
        }

        memset(visited, 0, sizeof(visited));
        BFS(u);
        cout << '\n';
    }
}