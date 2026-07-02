#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct boba{
    ll posi, posj, cnt;
};

struct bohai{
    ll u, v;
};

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--){
        int m, n;
        cin >> m >> n;

        int a[m + 1][n + 1] = {};
        for(int i = 1; i <= m; ++i){
            for(int j = 1; j <= n; ++j) cin >> a[i][j];
        }
        bool kt = 0;
        bool d[m + 1][n + 1] = {};
        queue<boba> q;
        q.push({1, 1, 0});
        while(!q.empty()){
            auto [i, j, cnt] = q.front();q.pop();

            if(i == m && j == n){
                kt = 1;
                cout << cnt << '\n';
                break;
            }

            d[i][j] = 1;

            if(j + a[i][j] <= n && !d[i][j + a[i][j]]){
                q.push({i, j + a[i][j], cnt + 1});
            }

            if(i + a[i][j] <= m && !d[i + a[i][j]][j]){
                q.push({i + a[i][j], j, cnt + 1});
            }
        }

        if(!kt) cout << -1 << '\n';
    }
}