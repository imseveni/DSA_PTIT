#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
int a[20];
vector<int> v;
vector<vector<int>> ans;

bool ngto(int x){
    if(x < 2) return 0;
    for(int i = 2; i * i <= x; ++i){
        if(x % i == 0) return 0;
    }
    return 1;
}

void Try(int i, int sum = 0){
    if(ngto(sum)){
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
    sort(a + 1, a + n + 1);

    v.clear(); ans.clear();

    Try(1);

    sort(ans.begin(), ans.end());
    for(auto u : ans){
        for(auto x : u) cout << x << ' ';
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