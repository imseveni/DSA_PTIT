#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, m;
char a[505][505];
int xt, yt, xs, ys;
bool kt;
int dx[] = {-1,  0, 1, 0};
int dy[] = { 0, -1, 0, 1};

void Try(int x, int y, int ngang, int doc, int cnt){
    if(kt || cnt < 0) return;

    if(x == xt && y == yt){
        kt = 1;
        return;
    }
    
    char tmp = a[x][y];
    a[x][y] = '*';
    for(int k = 0; k < 4; ++k){
        int nx = x + dx[k];
        int ny = y + dy[k];

        if(nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
        if(a[nx][ny] == '*') continue;

        if(dx[k]){
            if(ngang) Try(nx, ny, 0, 1, cnt - 1);
            else Try(nx, ny, 0, 1, cnt);
        }
        else{
            if(doc) Try(nx, ny, 1, 0, cnt - 1);
            else Try(nx, ny, 1, 0, cnt);
        }
    }
    a[x][y] = tmp;
}

void solve(){
    cin >> n >> m;

    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j){
            cin >> a[i][j];
            if(a[i][j] == 'S'){
                xs = i;
                ys = j;
            }
            if(a[i][j] == 'T'){
                xt = i;
                yt = j;
            }
        }
    }

    kt = 0;
    Try(xs, ys, 0, 0, 2);

    if(kt) cout << "YES\n";
    else cout << "NO\n";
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