#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[1005];
vector<pair<int, int>> ans;
int low[1005], num[1005], cnt;

void tarjan(int u, int par){
	low[u] = num[u] = ++cnt;	

	for(int v : a[u]){
		if(v != par){
			if(num[v]){
				low[u] = min(low[u], num[v]);
			}
			else{
				tarjan(v, u);
				low[u] = min(low[u], low[v]);
				if(low[v] >= num[v]){
					int x = min(u, v);
					int y = max(u, v);
					ans.emplace_back(x, y);
				}
			}
		}
	}
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
	int T;
	cin >> T;
	while(T--){
		int V, E;
		cin >> V >> E;

        for(int i = 0; i <= V; ++i) a[i].clear();

		for(int i = 1; i <= E; ++i){
			int x, y;
			cin >> x >> y;
			a[x].emplace_back(y);
			a[y].emplace_back(x);
		}

		for(int i = 0; i < 1005; ++i){
			low[i] = num[i] = 0;
		}

		ans.clear();

		for(int i = 1; i <= V; ++i){
			if(!num[i]){
				tarjan(i, 1);
			}
		}

		sort(ans.begin(), ans.end());

		if(ans.size()){
			for(auto i : ans) cout << i.first << ' ' << i.second << ' ';
		}
		else cout << -1;
        
		cout << '\n';
	}
}