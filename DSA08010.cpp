#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    queue<pair<int, int>> q;
    q.push({n, 0});
    set<int> s;
    while(!q.empty()){
        auto [val, cnt] = q.front(); q.pop();

        if(val == 1){
            cout << cnt << '\n';
            return;
        }

        if(val > 1 && !s.count(val - 1)){
            s.insert(val - 1);
            q.push({val - 1, cnt + 1});
        }
        for(int i = 2; i * i <= val; ++i){
            if(val % i == 0 && !s.count(max(i, val / i))){
                s.insert(max(i, val / i));
                q.push({max(i, val / i), cnt + 1});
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