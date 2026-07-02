#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct Node{
    int r, c, dist;
};

void solve(){
    int n, m;
    cin >> n >> m;

    vector<vector<int>> a(n + 1, vector<int>(m + 1));
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            cin >> a[i][j];
        }
    }

    queue<Node> q;
    q.push({1, 1, 0});
    
    vector<vector<bool>> visited(n + 1, vector<bool>(m + 1, 0));
    visited[1][1] = 1;

    while(!q.empty()){
        Node curr = q.front();
        q.pop();

        if(curr.r == n && curr.c == m){
            cout << curr.dist << '\n';
            return;
        }

        if(curr.r + 1 <= n){
            int diff = abs(a[curr.r][curr.c] - a[curr.r + 1][curr.c]);
            int next_r = curr.r + diff;
            if(next_r <= n && !visited[next_r][curr.c]){
                visited[next_r][curr.c] = 1;
                q.push({next_r, curr.c, curr.dist + 1});
            }
        }

        if(curr.c + 1 <= m){
            int diff = abs(a[curr.r][curr.c] - a[curr.r][curr.c + 1]);
            int next_c = curr.c + diff;
            if(next_c <= m && !visited[curr.r][next_c]){
                visited[curr.r][next_c] = true;
                q.push({curr.r, next_c, curr.dist + 1});
            }
        }

        if(curr.r + 1 <= n && curr.c + 1 <= m){
            int diff = abs(a[curr.r][curr.c] - a[curr.r + 1][curr.c + 1]);
            int next_r = curr.r + diff;
            int next_c = curr.c + diff;
            if(next_r <= n && next_c <= m && !visited[next_r][next_c]){
                visited[next_r][next_c] = true;
                q.push({next_r, next_c, curr.dist + 1});
            }
        }
    }

    cout << -1 << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}