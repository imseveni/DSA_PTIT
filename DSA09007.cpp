#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1000;

vector<int> a[N + 1];
int visited[N + 1], par[N + 1];
bool kt;

void In(int i){
    stack<int> st;
    while(par[i] != i){
        st.push(i);
        i = par[i];
    }
    
    cout << i << ' ';
    while(!st.empty()){
        cout << st.top() << ' ';
        st.pop();
    }
}

void BFS(int u, int v){
    queue<int> q;
    q.push(u);
    visited[u] = 1;
    par[u] = u;

    while(!q.empty()){
        int top = q.front();q.pop();
        if(top == v){
            In(top);
            kt = 1;
            return;
        }

        for(auto v : a[top]){
            if(!visited[v]){
                visited[v] = 1;
                q.push(v);
                par[v] = top;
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
        fill(par, par + V + 1, 0);
        kt = 0;

        BFS(s, t);

        if(!kt) cout << -1;
        cout << '\n';
    }
}