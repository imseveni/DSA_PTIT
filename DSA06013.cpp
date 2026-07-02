#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, x;
    cin >> n >> x;

    int count = 0;
    for(int i = 0; i < n; i++){
        int temp;
        cin >> temp;
        if (temp == x) count++;
    }
    
    if(count == 0) cout << -1 << endl;
    else cout << count << endl;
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