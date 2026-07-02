#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, k;
int a[15][15];
int visited[15], b[15];
vector<string> v;

void In(){
    int sum = 0;
    for(int i = 1; i <= n; ++i){
        sum += a[i][b[i]];
    }

    if(sum != k) return;

    string s = "";
    for(int i = 1; i <= n; ++i){
        s = s + to_string(b[i]) + " ";
    }
    s.pop_back();

    v.emplace_back(s);
}

void Try(int i){
    if(i > n){
        In();
        return;
    }

    for(int j = 1; j <= n; ++j){
        if(!visited[j]){
            b[i] = j;
            visited[j] = 1;
            Try(i + 1);

            visited[j] = 0;
        }
    }
}

void solve(){
    cin >> n >> k;

    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <= n; ++j) cin >> a[i][j];
    }

    Try(1);

    cout << v.size() << '\n';
    for(auto x : v) cout << x << '\n';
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