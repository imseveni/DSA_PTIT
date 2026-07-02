#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, k;
string a;
vector<string> v;

void In(){
    int tmp = 0, cnt = 0;
    for(int i = 0; i < n; ++i){
        if(a[i] == 'A') ++cnt;
        else{
            if(cnt == k) ++tmp;
            else if(cnt > k) return;
            cnt = 0;
        }
    }

    if(cnt == k) ++tmp;
    else if(cnt > k) return;

    if(tmp == 1) v.emplace_back(a);
}

void Try(int i){
    if(i == n){
        In();
        return;
    }

    for(char j = 'A'; j <= 'B'; ++j){
        a[i] = j;
        Try(i + 1);
    }
}

void solve(){
    cin >> n >> k;

    a.resize(n);
    Try(0);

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