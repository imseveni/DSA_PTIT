#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    vector<int> even, odd;
    for(int i = 1; i <= n; ++i){
        int x; cin >> x;
        if(i % 2) odd.emplace_back(x);
        else even.emplace_back(x);
    }
    
    sort(odd.begin(), odd.end());
    sort(even.begin(), even.end(), greater<>());

    int i = 0, j = 0;
    while(i < n / 2 && j < n / 2){
        cout << odd[i] << ' ';
        cout << even[j] << ' ';
        ++i; ++j;
    }

    if(n % 2) cout << odd[i];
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