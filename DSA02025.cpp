#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, ans = INT_MAX;
int a[15][30], cost[15][15];
int visited[15], b[15];

void Try(int i, int cur_cost = 0){
    if(cur_cost >= ans) return;

    if(i == n){
        ans = min(ans, cur_cost);
        return;
    }

    for(int j = 0; j < n; ++j){
        if(!visited[j]){
            visited[j] = 1;
            b[i] = j;

            int next_cost = cur_cost;
            if(i) next_cost += cost[b[i - 1]][j];

            Try(i + 1, next_cost);
            visited[j] = 0;
        }
    }
}

void solve(){
    cin >> n;

    for(int i = 0; i < n; ++i){
        string s;
        cin >> s;

        for(int j = 0; j < s.size(); ++j){
            a[i][s[j] - 'A'] = 1;
        }
    }

    for(int i = 0; i < n; ++i){
        for(int j = 0; j < n; ++j){
            if(i != j){
                for(int k = 0; k < 26; ++k){
                    if(a[i][k] && a[j][k]) ++cost[i][j];
                }
            }
        }
    }

    Try(0);

    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}