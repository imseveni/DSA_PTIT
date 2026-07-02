#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct Edge{
    int u, v, c;
};

void solve(){
    int n, m;
    cin >> n >> m;
    
    int a[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];

    vector<Edge> edges;
    while(m--){
        int x, y, z;
        cin >> x >> y >> z;
        edges.push_back({x, y, z});
    }

    int d[n + 1][n + 1][3];
    memset(d, -1, sizeof(d));

    queue<vector<int>> q;
    q.push({1, 2, 0});
    d[1][2][0] = 0;
    while(!q.empty()){
        auto cur = q.front();q.pop();
        int u = cur[0], v = cur[1], t = cur[2];

        if(u == v){
            cout << t << '\n';
            return;
        }

        for(auto e1 : edges){
            if(e1.u == u){
                for(auto e2 : edges){
                    if(e2.u == v){
                        if((e1.c + t - 1) % 3 + 1 == a[v] && (e2.c + t - 1) % 3 + 1 == a[u]){
                            if(d[e1.v][e2.v][(t + 1) % 3] == -1){
                                d[e1.v][e2.v][(t + 1) % 3] = t + 1;
                                q.push({e1.v, e2.v, t + 1});
                            }
                        }
                    }
                }
            }
        }
    }
    cout << -1 << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}