#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
int a[10][10], visited[10][10];
string ans = "";
bool kt;
int dx[] = {1, 0, 0, -1};
int dy[] = {0, -1, 1, 0};
char path[] = {'D', 'L', 'R', 'U'};

void Try(int i, int j){
    if(i == n - 1 && j == n - 1){
        kt = 1;
        cout << ans << ' ';
        return;
    }

    for(int k = 0; k < 4; ++k){
        int ni = i + dx[k];
        int nj = j + dy[k];

        if(ni >= 0 && ni < n && nj >= 0 && nj < n && a[ni][nj] && !visited[ni][nj]){
            ans.push_back(path[k]);
            visited[ni][nj] = 1;

            Try(ni, nj);

            visited[ni][nj] = 0;
            ans.pop_back();
        }
    }
}

void solve(){
    cin >> n;

    memset(a, 0, sizeof(a));
    memset(visited, 0, sizeof(visited));

    for(int i = 0; i < n; ++i){
        for(int j = 0; j < n; ++j){
            cin >> a[i][j];
        }
    }

    if(!a[n - 1][n - 1] || !a[0][0]){
        cout << -1 << '\n';
        return;
    }

    ans.clear();
    visited[0][0] = 1;
    kt = 0;
    
    Try(0, 0);

    if(!kt) cout << -1 << '\n';
    else cout << '\n';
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