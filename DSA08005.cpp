#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<string> v;

void calc(){
    int n = 10000;

    queue<string> q;
    q.push("1");
    while(n--){
        auto top = q.front(); q.pop();
        v.emplace_back(top);

        q.push(top + "0");
        q.push(top + "1");
    }
}

void solve(){
    int n;
    cin >> n;

    for(int i = 0; i < n; ++i) cout << v[i] << ' ';
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    calc();
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}