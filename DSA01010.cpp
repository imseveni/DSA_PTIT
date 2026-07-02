#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, k;
    cin >> n >> k;

    vector<int> a(k + 1);
    for(int i = 1; i <= k; ++i) cin >> a[i];

    vector<int> b = a;
    int i = k;
    while(b[i] == n - k + i) --i;

    if(!i){
        cout << k << '\n';
        return;
    }

    ++b[i];
    for(int j = i + 1; j <= k; ++j){
        b[j] = b[i] + j - i;
    }

    int cnt = 0;
    for(i = 1; i <= k; ++i){
        for(int j = 1; j <= k; ++j){
            if(a[i] == b[j]) ++cnt;
        }
    }

    cout << k - cnt << '\n';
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