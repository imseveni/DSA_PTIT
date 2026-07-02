#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct boba{
    int u, v, pos;
};

bool cmp(boba a, boba b){
    if(a.v != b.v) return a.v < b.v;
    return a.pos < b.pos;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, x;
        cin >> n >> x;

        boba a[n + 1];
        for(int i = 1; i <= n; ++i){
            cin >> a[i].u;
            a[i].v = abs(x - a[i].u);
            a[i].pos = i;
        }

        sort(a + 1, a + n + 1, cmp);

        for(int i = 1; i <= n; ++i) cout << a[i].u << ' ';
        cout << '\n';
    }
}