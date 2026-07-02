#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<int> a[20005];
int low[20005], num[20005], cnt;
int ans[20005], tplt;

void tarjan(int u, int par){
	low[u] = num[u] = ++cnt;	
    int child = 0;

	for(int v : a[u]){
		if(v != par){
			if(num[v]){
				low[u] = min(low[u], num[v]);
			}
			else{
                ++child;
				tarjan(v, u);
				low[u] = min(low[u], low[v]);

                if(par && low[v] >= num[u]) ++ans[u];
			}
		}
	}

    if(!par) ans[u] = child - 1;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int V, E;
    cin >> V >> E;

    for(int i = 1; i <= E; ++i){
        int x, y;
        cin >> x >> y;
        a[x].emplace_back(y);
        a[y].emplace_back(x);
    }

    for(int i = 1; i <= V; ++i){
        if(!num[i]){
            ++tplt;
            tarjan(i, 0);
        }
    }

    for(int i = 1; i <= V; ++i){
        cout << tplt + ans[i] << '\n';
    }
}