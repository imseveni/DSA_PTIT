#include <bits/stdc++.h>
#define ll long long

using namespace std;

int dx[] = { 2, 2, -1,  1, -2, -2, -1, 1};
int dy[] = {-1, 1, -2, -2, -1,  1,  2, 2};
int visited[10][10];

struct boba{
    int val1, val2, cnt;
};

void solve(){
    char a, b, c, d;
    cin >> a >> b >> c >> d;

    int x = a - 'a' + 1;
    int y = b - '0';
    int u = c - 'a' + 1;
    int v = d - '0';

    memset(visited, 0, sizeof(visited));
    queue<boba> q;
    q.push({x, y});
    while(!q.empty()){
        auto [m, n, cnt] = q.front(); q.pop();

        if(m == u && n == v){
            cout << cnt << '\n';
            return;
        }

        for(int i = 0; i < 8; ++i){
            int new_m = m + dx[i];
            int new_n = n + dy[i];

            if(new_m < 1 || new_m > 8 || new_n < 1 || new_n > 8) continue;
            if(!visited[new_m][new_n]){
                visited[new_m][new_n] = 1;
                q.push({new_m, new_n, cnt + 1});
            }
        }
    }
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