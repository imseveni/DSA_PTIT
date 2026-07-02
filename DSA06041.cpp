#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    map<int, int> mp;
    int MAX = 0, cnt = 0;

    for(int i = 1; i <= n; ++i){
        int x;
        cin >> x;
        ++mp[x];
        
        if(mp[x] > cnt){
            cnt = mp[x];
            MAX = x;
        }
    }

    if(cnt > n / 2) cout << MAX;
    else cout << "NO";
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