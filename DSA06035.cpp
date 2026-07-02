#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    if(n < 2){
        cout << n << "\n";
        return;
    }

    vector<int> inc(n, 1);
    for(int i = 1; i < n; i++){
        if(a[i] > a[i - 1]){
            inc[i] = inc[i - 1] + 1;
        }
        else{
            inc[i] = 1;
        }
    }

    vector<int> decr(n, 1);
    for(int i = n - 2; i >= 0; i--){
        if(a[i] > a[i + 1]){
            decr[i] = decr[i + 1] + 1;
        }
        else{
            decr[i] = 1;
        }
    }

    int max_len = 0;
    for(int i = 0; i < n; i++){
        max_len = max(max_len, inc[i] + decr[i] - 1);
    }

    cout << max_len << "\n";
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