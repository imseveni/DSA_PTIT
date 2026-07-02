#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
vector<int> v;
vector<vector<int>> ans;

void Try(int i, int sum){
    if(sum == n){
        vector<int> u = v;
        sort(u.begin(), u.end(), greater<>());
        ans.emplace_back(u);
    }

    for(int j = i; j <= n; ++j){
        if(sum + j <= n){
            v.emplace_back(j);
            Try(j, sum + j);
            v.pop_back();
        }
    }
}

void solve(){
    cin >> n;

    v.clear(); ans.clear();
    Try(1, 0);

    sort(ans.begin(), ans.end(), greater<>());
    cout << ans.size() << '\n';

    for(auto u : ans){
        cout << "(";
        for(int i = 0; i < u.size(); ++i){
            cout << u[i];
            if(i != u.size() - 1) cout << ' ';
        }
        cout << ") ";
    }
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