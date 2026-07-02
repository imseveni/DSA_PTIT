#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[10005];
int low[10005], num[10005], cnt;
int dt, cc;

void tarjan(int u, int par){
	low[u] = num[u] = ++cnt;	

    int node = (par != 0);
	for(int v : a[u]){
		if(v != par){
			if(num[v]){
				low[u] = min(low[u], num[v]);
			}
			else{
				tarjan(v, u);
				low[u] = min(low[u], low[v]);
                if(low[v] >= num[v]) ++cc;
				if(low[v] >= num[u]) ++node;
			}
		}
	}

    if(node >= 2) ++dt;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int V, E;
    cin >> V >> E;

    for(int i = 0; i <= V; ++i) a[i].clear();

    for(int i = 1; i <= E; ++i){
        int x, y;
        cin >> x >> y;
        a[x].emplace_back(y);
        a[y].emplace_back(x);
    }

    for(int i = 0; i < 10005; ++i){
        low[i] = num[i] = 0;
    }

    dt = cc = 0;

    for(int i = 1; i <= V; ++i){
        if(!num[i]){
            tarjan(i, 0);
        }
    }

    cout << dt << ' ' << cc;
}