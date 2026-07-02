#include <bits/stdc++.h>
#define ll long long

using namespace std;

int l[10005], r[10005], kt[10005];

void duyet(int root){
    vector<int> spiral[10005];
    int cnt = 0;

	queue<pair<int, int>> q;
	q.push({0, root});

	while(!q.empty()){
		auto [level, par] = q.front();q.pop();

        spiral[level].emplace_back(par);
        cnt = max(cnt, level);

		if(l[par]) q.push({level + 1, l[par]});
		if(r[par]) q.push({level + 1, r[par]});
	}

    for(int i = 0; i <= cnt; ++i){
        if(i % 2 == 0) reverse(spiral[i].begin(), spiral[i].end());

        for(auto x : spiral[i]){
            cout << x << ' ';
        }
    }
}

void solve(){
    int n;
    cin >> n;

    memset(l, 0, sizeof(l));
    memset(r, 0, sizeof(r));
    memset(kt, 0, sizeof(kt));

    vector<int> a;

    while(n--){
        int u, v;
        char x;
        cin >> u >> v >> x;

        a.push_back(u);
        a.push_back(v);

        if(x == 'L') l[u] = v;
        else r[u] = v;

        kt[v] = 1;
    }

    int root = 0;
    for(int i : a){
        if(!kt[i]){
            root = i;
            break;
        }
    }
    
    duyet(root);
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