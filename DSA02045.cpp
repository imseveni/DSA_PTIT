#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
string s, x;
vector<string> ans;

void Try(int i){
    for(int j = i; j < n; ++j){
        x = x + s[j];
        ans.emplace_back(x);
        Try(j + 1);
        x.pop_back();
    }
}

void solve(){
    cin >> n >> s;

    x.clear(); ans.clear();
    Try(0);

    sort(ans.begin(), ans.end());

    for(auto v : ans) cout << v << ' ';
    cout << '\n';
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