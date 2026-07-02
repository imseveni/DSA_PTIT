#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
int a[15], d[5];
set<string> s;

void In(){
    string x = "";
    for(int i = 0; i < n; ++i){
        x = x + to_string(a[i]);
    }

    if(!s.count(x)){
        s.insert(x);
        cout << x << '\n';
    }
}

void Try(int i){
    if(i == n){
        In();
        return;
    }

    for(int j = 0; j < 3; ++j){
        a[i] = d[j];
        Try(i + 1);
    }
}

void solve(){
    cin >> n;

    cin >> d[0] >> d[1] >> d[2];
    sort(d, d + 3);

    Try(0);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
        // cout << '\n';
    }
}