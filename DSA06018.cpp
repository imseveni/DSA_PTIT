#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    set<int> s;
    int min_val = 1e9, max_val = -1e9;
    
    for(int i = 0; i < n; ++i){
        int x;
        cin >> x;
        s.insert(x);
        if (x < min_val) min_val = x;
        if (x > max_val) max_val = x;
    }
    
    int total_needed = max_val - min_val + 1;

    cout << total_needed - s.size() << '\n';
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