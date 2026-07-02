#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[1005], ans;
int visited[1005], par[1005];
bool kt;

void In_DFS(){
    for(auto x : ans){
        cout << x << ' ';
    }
}

void In_BFS(int i){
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

void DFS(int u, int v){
    visited[u] = 1;
    if(u == v){
        In_DFS();
        kt = 1;
        return;
    }

    for(auto x : a[u]){
        if(!visited[x]){
            visited[x] = 1;
            ans.emplace_back(x);
            DFS(x, v);
            ans.pop_back();
        }
    }
}

void BFS(int u, int v){
    queue<int> q;
    q.push(u);
    par[u] = u;
    visited[u] = 1;

    while(!q.empty()){
        int top = q.front();q.pop();

        if(top == v){
            In_BFS(top);
            kt = 1;
            return;
        }

        for(auto x : a[top]){
            if(!visited[x]){
                visited[x] = 1;
                par[x] = top;
                q.push(x);
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int N, M;
    cin >> N >> M;
    while(M--){
        int x, y;
        cin >> x >> y;
        a[x].emplace_back(y);
        a[y].emplace_back(x);
    }

    for(int i = 2; i <= N; ++i){
        ans.clear();
        fill(visited, visited + N + 1, 0);
        ans.emplace_back(1);
        kt = 0;

        DFS(1, i);

        if(!kt) cout << -1;
        cout << '\n';

        fill(visited, visited + N + 1, 0);
        fill(par, par + N + 1, 0);
        kt = 0;

        BFS(i, 1);

        if(!kt) cout << -1;
        cout << '\n';
    }
}