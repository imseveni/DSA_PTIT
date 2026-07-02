#include <bits/stdc++.h>
#define ll long long

using namespace std;

void pos(int in[], int pre[], int inLeft, int inRight, int& indexPre){
    if(inLeft > inRight) return;

    int root = pre[indexPre++];

    int k = inLeft;
    while(in[k] != root) ++k;

    pos(in, pre, inLeft, k - 1, indexPre);
    pos(in, pre, k + 1, inRight, indexPre);

    cout << root << ' ';
}

void solve(){
    int n;
    cin >> n;

    int in[n + 1], pre[n + 1];
    for(int i = 1; i <= n; ++i) cin >> in[i];
    for(int i = 1; i <= n; ++i) cin >> pre[i];

    int indexPre = 1;
    pos(in, pre, 1, n, indexPre);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
        cout << '\n';
    }
}