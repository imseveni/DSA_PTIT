#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[1005];
int visited[1005], par[1005];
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
    cout << '\n';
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
        int N, M, s;
        cin >> N >> M >> s;

        for(int i = 0; i <= N; ++i) a[i].clear();
        kt = 0;

        while(M--){
            int x, y;
            cin >> x >> y;
            a[x].emplace_back(y);
            a[y].emplace_back(x);
        }

        for(int i = 1; i <= N; ++i){
            if(i == s) continue;
            kt = 0;
            for(int i = 0; i <= N; ++i){
                visited[i] = 0;
                par[i] = i;
            }
            BFS(s, i);
            if(!kt) cout << "No path\n";
        }
    }
}