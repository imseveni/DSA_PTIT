#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, m;
int a[505][505];
int di[] = {-1, -1, -1,  0, 0,  1, 1, 1};
int dj[] = {-1,  0,  1, -1, 1, -1, 0, 1};

void BFS(int x, int y){
    queue<pair<int, int>> q;
    q.push({x, y});
    a[x][y] = 0;
    while(!q.empty()){
        auto [i, j] = q.front(); q.pop();

        for(int k = 0; k < 8; ++k){
            int ni = i + di[k];
            int nj = j + dj[k];

            if(ni < 1 || ni > n || nj < 1 || nj > m) continue;
            if(a[ni][nj]){
                a[ni][nj] = 0;
                q.push({ni, nj});
            }
        }
    } 
}

void solve(){
    cin >> n >> m;

    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <= m; ++j) cin >> a[i][j];
    }

    int ans = 0;
    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <= m; ++j){
            if(a[i][j]){
                ++ans;
                BFS(i, j);
            }
        }
    }

    cout << ans << '\n';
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