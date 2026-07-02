#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
int a[20];
vector<int> v;
vector<vector<int>> ans;

void Try(int i, int sum){
    if(sum % 2){
        vector<int> u = v;
        sort(u.begin(), u.end(), greater<>());

        ans.emplace_back(u);
    }

    for(int j = i; j <= n; ++j){
        v.emplace_back(a[j]);
        Try(j + 1, sum + a[j]);
        v.pop_back();
    }
}

void solve(){
    cin >> n;

    for(int i = 1; i <= n; ++i) cin >> a[i];

    ans.clear(), v.clear();
    Try(1, 0);

    sort(ans.begin(), ans.end());

    for(auto x : ans){
        for(auto u : x) cout << u << ' ';
        cout << '\n';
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