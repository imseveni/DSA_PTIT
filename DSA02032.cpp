#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, x;
int a[25];
vector<int> v;
vector<vector<int>> ans;

void Try(int i, int sum){
    if(sum == x){
        ans.emplace_back(v);
        return;
    }

    for(int j = i; j <= n; ++j){
        if(sum + a[j] <= x){
            v.emplace_back(a[j]);
            Try(j, sum + a[j]);
            v.pop_back();
        }
    }
}

void solve(){
    cin >> n >> x;

    for(int i = 1; i <= n; ++i) cin >> a[i];
    sort(a + 1, a + n + 1);
    
    ans.clear(), v.clear();

    Try(1, 0);

    if(ans.empty()){
        cout << -1 << '\n';
        return;
    }

    cout << ans.size() << ' ';
    for(auto x : ans){
        cout << "{";
        for(int i = 0; i < x.size(); ++i){
            if(i < x.size() - 1) cout << x[i] << ' ';
            else cout << x[i];
        }
        cout << "} ";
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