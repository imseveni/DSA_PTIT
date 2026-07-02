#include <bits/stdc++.h>
#define ll long long

using namespace std;

int visited[200005] = {};

void solve(){
    int s, t;
    cin >> s >> t;

    memset(visited, 0, sizeof(visited));
    queue<pair<int, int>> q;
    q.push({s, 0});
    while(!q.empty()){
        auto [val, cnt] = q.front(); q.pop();

        if(val == t){
            cout << cnt << '\n';
            return;
        }

        if(val - 1 > 0 && !visited[val - 1]){
            q.push({val - 1, cnt + 1});
            visited[val - 1] = 1;
        }
        if(val < t && !visited[val * 2]){
            q.push({val * 2, cnt + 1});
            visited[val * 2] = 1;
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