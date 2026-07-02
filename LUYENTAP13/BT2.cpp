#include <bits/stdc++.h>

using namespace std;

int l[100005], r[100005], kt[100005];

void duyet(int root){
	queue<int> q;
	q.push(root);

	while(!q.empty()){
		int par = q.front();q.pop();

		cout << par << ' '; 
		if(l[par]) q.push(l[par]);
		if(r[par]) q.push(r[par]);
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