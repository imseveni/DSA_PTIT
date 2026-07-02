#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct boba{
    int i, j, cnt;
};

void solve(){
    int m, n;
    cin >> m >> n;

    int a[m + 1][n + 1], visited[m + 1][n + 1] = {};
    for(int i = 1; i <= m; ++i){
        for(int j = 1; j <= n; ++j) cin >> a[i][j];
    }

    queue<boba> q;
    q.push({1, 1, 0});

    while(!q.empty()){
        auto [i, j, cnt] = q.front(); q.pop();

        visited[i][j] = 1;
        if(i == m && j == n){
            cout << cnt << '\n';
            return;
        }

        if(j + a[i][j] <= n && !visited[i][j + a[i][j]]){
            q.push({i, j + a[i][j], cnt + 1});
            visited[i][j + a[i][j]] = 1;
        } 
        if(i + a[i][j] <= m && !visited[i + a[i][j]][j]){
            q.push({i + a[i][j], j, cnt + 1});
            visited[i + a[i][j]][j] = 1;
        }
    }

    cout << -1 << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}