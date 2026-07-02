#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n1, n2, n3;
    cin >> n1 >> n2 >> n3;

    int a[n1 + 1], b[n2 + 1], c[n3 + 1];
    for(int i = 1; i <= n1; ++i) cin >> a[i];
    for(int i = 1; i <= n2; ++i) cin >> b[i];
    for(int i = 1; i <= n3; ++i) cin >> c[i];

    int i, j, k;
    i = j = k = 1;
    bool kt = 0;

    while(i <= n1 && j <= n2 && k <= n3){
        if(a[i] == b[j] && a[i] == c[k]){
            kt = 1;
            cout << a[i] << ' ';
            ++i;
            ++j;
            ++k;
        }
        else if(a[i] < b[j]) ++i;
        else if(b[j] < c[k]) ++j;
        else ++k;
    }

    if(!kt) cout << -1;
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