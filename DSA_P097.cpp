#include <bits/stdc++.h>
#define ll long long

using namespace std;

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

void solve(){
    int xA, yA, xB, yB;
    cin >> xA >> yA >> xB >> yB;

    int n;
    cin >> n;

    set<pair<int, int>> valid_cells;

    for(int i = 0; i < n; ++i){
        int x, y1, y2;
        cin >> x >> y1 >> y2;
        for(int y = y1; y <= y2; ++y){
            valid_cells.insert({x, y});
        }
    }

    queue<pair<pair<int, int>, int>> q;
    q.push({{xA, yA}, 0});

    set<pair<int, int>> visited;
    visited.insert({xA, yA});

    while(!q.empty()){
        auto curr = q.front(); q.pop();
        int cx = curr.first.first;
        int cy = curr.first.second;
        int steps = curr.second;

        if(cx == xB && cy == yB){
            cout << steps << '\n';
            return;
        }

        for(int i = 0; i < 8; ++i){
            int nx = cx + dx[i];
            int ny = cy + dy[i];

            if(valid_cells.count({nx, ny}) && !visited.count({nx, ny})){
                visited.insert({nx, ny});
                q.push({{nx, ny}, steps + 1});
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