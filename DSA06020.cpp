#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n, x;
    cin >> n >> x;
    
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    if(binary_search(a.begin(), a.end(), x)){
        cout << 1 << '\n';
    } 
    else{
        cout << -1 << '\n';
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