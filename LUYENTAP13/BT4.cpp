#include <bits/stdc++.h>
#define ll long long

using namespace std;

int l[10005], r[10005];

void solve(){
    int n;
    cin >> n;

    memset(l, 0, sizeof(l));
    memset(r, 0, sizeof(r));

    vector<int> a;

    while(n--){
        int u, v;
        char x;
        cin >> u >> v >> x;

        a.push_back(u);
        a.push_back(v);

        if(x == 'L') l[u] = v;
        else r[u] = v;
    }

    bool kt = 1;
    for(int i : a){
        if((l[i] && r[i]) || (!l[i] && !r[i])) continue;
        else kt = 0;
    }

    if(kt) cout << "YES";
    else cout << "NO";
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