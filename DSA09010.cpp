#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[1005], re_a[1005];
int visited[1005];
stack<int> st;

void DFS_1(int u){
    visited[u] = 1;

    for(auto v : a[u]){
        if(!visited[v]){
            DFS_1(v);
        }
    }

    st.push(u);
}

void DFS_2(int u){
    visited[u] = 1;

    for(auto v : re_a[u]){
        if(!visited[v]){
            visited[v] = 1;
            DFS_2(v);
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
        for(int i = 0; i <= V; ++i) re_a[i].clear();

        while(E--){
            int x, y;
            cin >> x >> y;
            a[x].emplace_back(y);
            re_a[y].emplace_back(x);
        }

        fill(visited, visited + V + 1, 0);
        st = {};

        for(int i = 1; i <= V; ++i){
            if(!visited[i]){
                DFS_1(i);
            }
        }

        fill(visited, visited + V + 1, 0);
        int cnt = 0;

        while(!st.empty()){
            int top = st.top();st.pop();

            if(!visited[top]){
                DFS_2(top);
                ++cnt;
            }
        }

        if(cnt == 1) cout << "YES\n";
        else cout << "NO\n";
    }
}