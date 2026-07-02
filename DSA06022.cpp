#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    int min1 = 2e9, min2 = 2e9;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        if(x < min1){
            min2 = min1;
            min1 = x;
        } 
        else if(x < min2 && x != min1){
            min2 = x;
        }
    }
    
    if(min2 == 2e9) cout << -1 << '\n';
    else cout << min1 << ' ' << min2 << '\n';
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