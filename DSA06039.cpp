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

    int res = -1;
    set<int> s;

    for(int i = n - 1; i >= 0; i--){
        if(s.find(a[i]) != s.end()){
            res = a[i];
        }
        else{
            s.insert(a[i]);
        }
    }

    if(res == -1){
        cout << "NO\n";
    }
    else{
        cout << res << "\n";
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