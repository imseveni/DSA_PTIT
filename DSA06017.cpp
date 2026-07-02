#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, m;
    cin >> n >> m;
    
    vector<int> res(n + m);
    
    for(int i = 0; i < n; i++){
        cin >> res[i];
    }

    for(int i = 0; i < m; i++){
        cin >> res[n + i];
    }

    sort(res.begin(), res.end());

    for(int i = 0; i < n + m; i++){
        cout << res[i] << ' ';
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