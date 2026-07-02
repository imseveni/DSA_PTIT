#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    queue<pair<int, int>> q;
    q.push({n, 0});
    set<int> s;
    s.insert(n);
    while(!q.empty()){
        auto [top, cnt] = q.front(); q.pop();

        if(top == 1){
            cout << cnt << '\n';
            return;
        }

        if(top % 2 == 0){
            if(!s.count(top / 2)){
                s.insert(top / 2);
                q.push({top / 2, cnt + 1});
            }
        }
        if(top % 3 == 0){
            if(!s.count(top / 3)){
                s.insert(top / 3);
                q.push({top / 3, cnt + 1});
            }
        }
        if(top - 1 > 0){
            if(!s.count(top - 1)){
                s.insert(top - 1);
                q.push({top - 1, cnt + 1});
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